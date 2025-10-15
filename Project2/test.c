#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
——week1
    ——code
//int main()          ——1                      #签到题
//{
//	printf("NO\n");
//	return 0;
//}

//int main()          ——2                      #HelloWorld
//{
//	int input;
//
//	while (1)
//	{
//		printf("请输入-1,0或1\n");
//		scanf("%d", &input);
//
//		if (input == -1)
//		{
//			break;
//		}
//		else if (input == 0)
//		{
//			printf("helloworld\n");
//		}
//		else if (input == 1)
//		{
//			printf("HELLOWORLD\n");
//		}
//		else
//		{
//			printf("请输入有效数字\n");
//		}
//	}
//	return 0; 
//}


——week2
    ——code
//struct GPIO//定义结构体        ——1                #GPIO缺省配置
//{
//	int GPIO_Speed;
//}GPIO;//定义结构体变量
//
//enum { GPIO_Speed_2MHz, GPIO_Speed_10MHz, GPIO_Speed_50MHz }GPIO_Speed;//定义枚举类型
//
//void GPIO_StructureInit()//编写函数
//{
//	struct GPIO *p = &GPIO;//定义结构体指针，让指针指向GPIO这个地址
//	p ->GPIO_Speed = GPIO_Speed_2MHz;//通过p找到GPIO_Speed，将其赋值为GPIO_Speed_2MHz
//}
//
//int main()
//{
//	GPIO_StructureInit();//调用函数
//	return 0;
//}


//#ifndef I2C_DRIVER_H            ——2               #软件模拟IIC       
//#define I2C_DRIVER_H
//
//#include "RM.h"
//#include "i2c_driver.h"
//#include <stdint.h>
//
//#endif
//
//void Start(void)
//{
//	SDA_High();
//	SCL_High();
//	delay_us(5);//确保电平稳定，否则硬件可能无法识别启动信号
//	
//	SDA_Low();//通信开始
//	SCL_Low();//SCL置低时才能改变当前状态，即准备传输数据
//}
//
//void SendByte(uint8_t data)
//{
//	int i = 0;
//	for (uint8_t i = 0; i < 8; i++)
//	{
//		data & 0x80;
//		SCL_Low();
//		SDA_High();
//		delay_us(2);
//		
//		SCL_High();//让设备读取当前位
//		delay_us(5);
//		
//		SCL_Low();//SCL低电平才能改变状态，准备发送下一个数据
//		data <<= 1;
//	}
//}
//
//void ReceiveAck()
//{
//	SCL_Low();// 拉低SCL，准备接收应答
//	SDA_High();//主设备释放控制权，给从设备
//	delay_us(2);
//	
//	uint8_t ack;
//	SCL_High();//读取应答状态
//	ack = SDA_Read();
//	delay_us(5);
//
//	SCL_Low();//结束应答采样
//}
//
//void Stop()
//{
//	SCL_High();
//	SDA_High();
//}
//
//void SendData()
//{
//	void Start();
//	void SendByte(uint8_t data);
//	void ReceiveAck();
//	void Stop();
//}
