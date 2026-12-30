// FUN_004e95f8 at 004e95f8

void __thiscall FUN_004e95f8(int param_1,int param_2,uint param_3,uint param_4,uint *param_5)

{
  int iVar1;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((((param_2 == 0) || (param_3 < *(uint *)(param_1 + 0x58))) || (param_4 == 0)) ||
     (param_5 == (uint *)0x0)) goto LAB_004e96e6;
  *param_5 = 0;
  if (*(int *)(param_1 + 4) == 0) {
LAB_004e9671:
    iVar1 = FUN_004e9542(local_210);
    *(undefined4 *)(param_1 + 4) = 1;
  }
  else {
    if (*(int *)(param_1 + 100) == -1) goto LAB_004e96e6;
    if (*(int *)(param_1 + 4) == 0) goto LAB_004e9671;
    iVar1 = FUN_004e93dd(local_210);
  }
  if (-1 < iVar1) {
    while (((*param_5 < param_4 && (-1 < iVar1)) &&
           (iVar1 = FUN_004e8fc2(local_210,param_5,param_2), *param_5 < param_4))) {
      if (-1 < iVar1) {
        iVar1 = FUN_004e93dd(local_210);
      }
    }
  }
LAB_004e96e6:
  FUN_0045228a();
  return;
}

