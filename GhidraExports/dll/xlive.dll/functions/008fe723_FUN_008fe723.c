// FUN_008fe723 at 008fe723

void __thiscall FUN_008fe723(int param_1,int param_2)

{
  int iVar1;
  int local_8;
  
  FUN_008f0cd4(param_1);
  iVar1 = *(int *)(param_1 + 0x9c);
  if (iVar1 == 0) {
    local_8 = 0xff;
  }
  else if (iVar1 + param_2 < 1) {
    local_8 = 0x12;
  }
  else {
    local_8 = 0;
  }
  *(int *)(param_1 + 0x9c) = iVar1 + param_2;
  FUN_008f15a5();
  if (local_8 != 0) {
    FUN_008ef1c4(*(undefined4 *)(param_1 + 8),0x2731,&local_8,4);
  }
  return;
}

