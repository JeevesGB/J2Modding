// FUN_004e361d at 004e361d

int __thiscall FUN_004e361d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 local_1c [24];
  
  *(undefined4 *)(param_1 + 0x14) = param_2;
  iVar1 = FUN_004e3521(param_3,local_1c);
  if (-1 < iVar1) {
    iVar1 = FUN_004e3553(local_1c,param_4,&param_3,&param_2);
    if (-1 < iVar1) {
      FUN_004e34ce(param_3,param_2,param_2);
    }
  }
  return iVar1;
}

