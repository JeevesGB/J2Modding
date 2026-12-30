// FUN_006abab6 at 006abab6

void FUN_006abab6(uint param_1,uint param_2,char *param_3,size_t param_4)

{
  tm *ptVar1;
  undefined4 extraout_ECX;
  undefined8 uVar2;
  char local_44 [32];
  char local_24 [32];
  
  uVar2 = __aulldvrm(param_1,param_2,1000,0);
  param_2 = (uint)uVar2;
  ptVar1 = FID_conflict___localtime64((__time32_t *)&param_2);
  if (ptVar1 == (tm *)0x0) {
    __snprintf(param_3,param_4,"Time Unavailable");
  }
  else {
    __snprintf(local_44,0x20,"%d-%.2d-%.2d ",ptVar1->tm_year + 0x76c,ptVar1->tm_mon + 1,
               ptVar1->tm_mday);
    __snprintf(local_24,0x20,"%.2d:%.2d:%.2d,%.3d",ptVar1->tm_hour,ptVar1->tm_min,ptVar1->tm_sec,
               extraout_ECX);
    __snprintf(param_3,param_4,"%s%s",local_44,local_24);
  }
  return;
}

