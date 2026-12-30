// FUN_009118ed at 009118ed

int __thiscall FUN_009118ed(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_14 = 0;
  local_8 = 0x47000000;
  local_c = 0x47000000;
  iVar1 = FUN_0091d1a8(param_2,**(int **)(param_1 + 0x1c) + *(int *)(param_1 + 0x20) * 2,
                       *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20),0x30,0,&local_14);
  if (-1 < iVar1) {
    uVar2 = FUN_0055efa6();
    *param_3 = uVar2;
    uVar2 = FUN_0055efa6();
    *param_4 = uVar2;
    iVar1 = 0;
  }
  return iVar1;
}

