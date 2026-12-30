// FUN_006adccb at 006adccb

char * __cdecl FUN_006adccb(undefined4 param_1,u_long *param_2,char *param_3,size_t param_4)

{
  u_long uVar1;
  
  if (((param_2 != (u_long *)0x0) && (0xf < (int)param_4)) && (param_3 != (char *)0x0)) {
    uVar1 = htonl(*param_2);
    __snprintf(param_3,param_4,"%d.%d.%d.%d",uVar1 >> 0x18,uVar1 >> 0x10 & 0xff,uVar1 >> 8 & 0xff,
               uVar1 & 0xff);
    return param_3;
  }
  return (char *)0x0;
}

