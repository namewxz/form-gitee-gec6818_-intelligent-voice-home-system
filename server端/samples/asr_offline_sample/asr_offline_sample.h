#ifndef __asr_offline_sample_H__
#define __asr_offline_sample_H__



/*
	此功能需要先调用init去初始化库
	 
	然后固定识别一个文件  wav/hehe.pcm

	调用GetFlayId即可识别语音文件并且将id返回
*/




//科大讯飞语音识别的初始化
void FlayInit(void);



//语音识别  返回结果
//返回的是ID  返回0表示识别失败
int GetFlayId(void);



#endif



