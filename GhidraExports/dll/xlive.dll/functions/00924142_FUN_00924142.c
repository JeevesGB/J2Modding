// FUN_00924142 at 00924142

void __thiscall FUN_00924142(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0x10) = DAT_00ab60b4;
    FUN_00923f76(param_2);
    piVar1 = (int *)(param_1 + 0x48);
    if (*piVar1 == 0) {
      *(int *)(param_1 + 0x44) = param_2;
    }
    else {
      *(int *)(*piVar1 + 0x20) = param_2;
      *(int *)(param_2 + 0x24) = *piVar1;
    }
    *piVar1 = param_2;
  }
  return;
}

