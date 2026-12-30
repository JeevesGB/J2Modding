// FUN_007bfead at 007bfead

void __fastcall FUN_007bfead(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (param_3 != *param_1) {
    if (param_3 == *param_2) {
      *param_2 = *(int *)(param_3 + 0xc);
    }
    if (*(int *)(param_3 + 0x10) != 0) {
      *(undefined4 *)(*(int *)(param_3 + 0x10) + 0xc) = *(undefined4 *)(param_3 + 0xc);
    }
    if (*(int *)(param_3 + 0xc) != 0) {
      *(undefined4 *)(*(int *)(param_3 + 0xc) + 0x10) = *(undefined4 *)(param_3 + 0x10);
    }
    *(int *)(*param_1 + 0xc) = param_3;
    iVar1 = *param_1;
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(int *)(param_3 + 0x10) = iVar1;
    *param_1 = param_3;
  }
  return;
}

