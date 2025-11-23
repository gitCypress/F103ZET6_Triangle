#ifndef _tftlcd_H
#define _tftlcd_H	
#include "main.h"

//����LCD��������������  �ɸ����Լ����ϵĲ��������ͺ���ѡ�����������
//#define TFTLCD_HX8357D 

//#define TFTLCD_HX8352C

//#define TFTLCD_ILI9341

//#define TFTLCD_ILI9327

//#define TFTLCD_ILI9486

//#define TFTLCD_R61509V

//#define TFTLCD_R61509VN

//#define TFTLCD_R61509V3

//#define TFTLCD_ST7793

//#define TFTLCD_NT35510

#define TFTLCD_HX8357DN

//#define TFTLCD_ILI9325

//#define TFTLCD_SSD1963

//#define TFTLCD_ILI9481

//#define TFTLCD_R61509VE

//#define TFTLCD_SSD1963N

//#define TFTLCD_ILI9488

//#define TFTLCD_ILI9806


#define TFTLCD_DIR	0	//0������  1������  Ĭ������

// #define	LCD_LED PBout(0) //LCD����  PB0

//TFTLCD��ַ�ṹ��
typedef struct
{
	uint16_t LCD_CMD;
	uint16_t LCD_DATA;
}TFTLCD_TypeDef;


//ʹ��NOR/SRAM�� Bank1.sector4,��ַλHADDR[27,26]=11 A10��Ϊ�������������� 
//ע������16λ����ʱSTM32�ڲ�������һλ����!			    
#define TFTLCD_BASE        ((uint32_t)(0x6C000000 | 0x000007FE))
#define TFTLCD             ((TFTLCD_TypeDef *) TFTLCD_BASE)
  
//TFTLCD��Ҫ������
typedef struct  
{										    
	uint16_t width;			//LCD ����
	uint16_t height;			//LCD �߶�
	uint16_t id;				//LCD ID
	uint8_t  dir;            //LCD ����
}_tftlcd_data;


//LCD����
extern _tftlcd_data tftlcd_data;	//����LCD��Ҫ����
//LCD��ǰ����ɫ�ͱ���ɫ	   
extern uint16_t  FRONT_COLOR;//ǰ����ɫ Ĭ�Ϻ�ɫ    
extern uint16_t  BACK_COLOR; //������ɫ.Ĭ��Ϊ��ɫ


//������ɫ
#define WHITE         	 0xFFFF
#define BLACK         	 0x0000	  
#define BLUE         	 0x001F
#define BRED             0XF81F
#define GRED 			 0XFFE0
#define GBLUE			 0X07FF
#define RED           	 0xF800
#define MAGENTA       	 0xF81F
#define GREEN         	 0x07E0
#define CYAN          	 0x7FFF
#define YELLOW        	 0xFFE0
#define BROWN 			 0XBC40 //��ɫ
#define BRRED 			 0XFC07 //�غ�ɫ
#define GRAY  			 0X8430 //��ɫ
#define DARKBLUE      	 0X01CF	//����ɫ
#define LIGHTBLUE      	 0X7D7C	//ǳ��ɫ  
#define GRAYBLUE       	 0X5458 //����ɫ
#define LIGHTGREEN     	 0X841F //ǳ��ɫ
#define LIGHTGRAY        0XEF5B //ǳ��ɫ(PANNEL)
#define LGRAY 			 0XC618 //ǳ��ɫ(PANNEL),���屳��ɫ
#define LGRAYBLUE        0XA651 //ǳ����ɫ(�м����ɫ)
#define LBBLUE           0X2B12 //ǳ����ɫ(ѡ����Ŀ�ķ�ɫ)

#ifdef TFTLCD_SSD1963
//���º궨��ֻΪ7��MCU��ʹ��
//LCD�ֱ�������
#define SSD_HOR_RESOLUTION		800		//LCDˮƽ�ֱ���
#define SSD_VER_RESOLUTION		480		//LCD��ֱ�ֱ���
//LCD������������
#define SSD_HOR_PULSE_WIDTH		1		//ˮƽ����
#define SSD_HOR_BACK_PORCH		210		//ˮƽǰ��
#define SSD_HOR_FRONT_PORCH		45		//ˮƽ����

#define SSD_VER_PULSE_WIDTH		1		//��ֱ����
#define SSD_VER_BACK_PORCH		34		//��ֱǰ��
#define SSD_VER_FRONT_PORCH		10		//��ֱǰ��
//���¼����������Զ�����
#define SSD_HT	(SSD_HOR_RESOLUTION+SSD_HOR_PULSE_WIDTH+SSD_HOR_BACK_PORCH+SSD_HOR_FRONT_PORCH)
#define SSD_HPS	(SSD_HOR_PULSE_WIDTH+SSD_HOR_BACK_PORCH)
#define SSD_VT 	(SSD_VER_PULSE_WIDTH+SSD_VER_BACK_PORCH+SSD_VER_FRONT_PORCH+SSD_VER_RESOLUTION)
#define SSD_VSP (SSD_VER_PULSE_WIDTH+SSD_VER_BACK_PORCH)
#endif

#ifdef TFTLCD_SSD1963N
//���º궨��ֻΪ4.3��RGBLCD��ʹ��
//LCD�ֱ�������
#define SSD_HOR_RESOLUTION		480		//LCDˮƽ�ֱ���
#define SSD_VER_RESOLUTION		272		//LCD��ֱ�ֱ���
//LCD������������
#define SSD_HT	525
#define SSD_HPS	43
#define SSD_LPS	1
#define SSD_HPW	42
#define SSD_VDP	271
#define SSD_VT 	288
#define SSD_VPS 12
#define SSD_FPS 1
#define SSD_VPW 11
#endif
 

void LCD_WriteCmd(uint16_t cmd);
void LCD_WriteData(uint16_t data);
void LCD_WriteCmdData(uint16_t cmd,uint16_t data);
void LCD_WriteData_Color(uint16_t color);

void TFTLCD_Init(void); //��ʼ��
void LCD_Set_Window(uint16_t sx,uint16_t sy,uint16_t width,uint16_t height);//���ô���
void LCD_Display_Dir(uint8_t dir);//������Ļ��ʾ����
void LCD_Clear(uint16_t Color);//����
void LCD_Fill(uint16_t xState,uint16_t yState,uint16_t xEnd,uint16_t yEnd,uint16_t color);//��䵥ɫ
void LCD_Color_Fill(uint16_t sx,uint16_t sy,uint16_t ex,uint16_t ey,uint16_t *color);//��ָ�����������ָ����ɫ��
void LCD_DrawPoint(uint16_t x,uint16_t y);//����
void LCD_DrawFRONT_COLOR(uint16_t x,uint16_t y,uint16_t color);//ָ����ɫ����
uint16_t LCD_ReadPoint(uint16_t x,uint16_t y);//����
void LCD_DrawLine(uint16_t x1, uint16_t y1, uint16_t x2, uint16_t y2);//����
void LCD_DrawLine_Color(uint16_t x1, uint16_t y1, uint16_t x2, uint16_t y2,uint16_t color);//ָ����ɫ����
void LCD_DrowSign(uint16_t x, uint16_t y, uint16_t color);//��ʮ�ֱ��
void LCD_DrawRectangle(uint16_t x1, uint16_t y1, uint16_t x2, uint16_t y2);//������
void LCD_Draw_Circle(uint16_t x0,uint16_t y0,uint8_t r);//��Բ
void LCD_ShowChar(uint16_t x,uint16_t y,uint8_t num,uint8_t size,uint8_t mode);//��ʾһ���ַ�
void LCD_ShowNum(uint16_t x,uint16_t y,uint32_t num,uint8_t len,uint8_t size);//��ʾһ������
void LCD_ShowxNum(uint16_t x,uint16_t y,uint32_t num,uint8_t len,uint8_t size,uint8_t mode);//��ʾ����
void LCD_ShowString(uint16_t x,uint16_t y,uint16_t width,uint16_t height,uint8_t size,uint8_t *p);//��ʾ�ַ���
void LCD_ShowFontHZ(uint16_t x, uint16_t y, uint8_t *cn);//��ʾ����					   						   																			
void LCD_ShowPicture(uint16_t x, uint16_t y, uint16_t wide, uint16_t high,uint8_t *pic);//��ʾͼƬ

#endif  
