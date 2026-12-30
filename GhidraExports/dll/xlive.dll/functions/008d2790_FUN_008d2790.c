// FUN_008d2790 at 008d2790

undefined4 __thiscall FUN_008d2790(byte *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  if (param_3 != 0) {
    if ((*(int *)(param_1 + 4) != 0) || (*(int *)(param_1 + 8) != 0)) {
      uVar1 = 0x800700aa;
      FUN_00538718(param_3,0x65b,0x800700aa,0);
      goto LAB_008d27da;
    }
    *(int *)(param_1 + 8) = param_3;
  }
  if ((*param_1 & 4) == 0) {
    *(undefined4 *)(param_1 + 0xc) = param_2;
  }
  uVar1 = 0;
LAB_008d27da:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  return uVar1;
}

