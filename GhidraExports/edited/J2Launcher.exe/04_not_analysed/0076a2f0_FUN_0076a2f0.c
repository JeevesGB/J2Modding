// FUN_0076a2f0 at 0076a2f0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __fastcall
FUN_0076a2f0(int param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,byte param_7,int param_8)

{
  char cVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  if (param_2 == (char *)0x0) {
    param_2 = &DAT_00c800c8;
  }
  iVar2 = 0;
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    iVar2 = iVar2 + 1;
    cVar1 = param_2[iVar2];
  }
  param_1 = param_1 - iVar2;
  if (param_1 < 0) {
    param_1 = 0;
  }
  if ((param_7 & 1) != 0) {
    param_1 = -param_1;
  }
  for (; (0 < param_1 && (local_8 < param_8)); local_8 = local_8 + 1) {
    FUN_0076a249(param_3,param_4,param_5,0x20);
    param_1 = param_1 + -1;
  }
  for (; (*param_2 != '\0' && (local_8 < param_8)); local_8 = local_8 + 1) {
    FUN_0076a249(param_3,param_4,param_5,(int)*param_2);
    param_2 = param_2 + 1;
  }
  for (; (param_1 < 0 && (local_8 < param_8)); local_8 = local_8 + 1) {
    FUN_0076a249(param_3,param_4,param_5,0x20);
    param_1 = param_1 + 1;
  }
  return;
}

