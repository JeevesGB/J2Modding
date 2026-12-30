// FUN_008aacb7 at 008aacb7

undefined4 __thiscall FUN_008aacb7(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_3 = 0;
  iVar1 = *param_2;
  if ((iVar1 == *(int *)(param_1 + 0x24)) || (iVar1 == *(int *)(param_1 + 0x20))) {
    FUN_008aaba9();
  }
  else if (iVar1 == *(int *)(param_1 + 0x1c)) {
    uVar2 = FUN_008a362d(0);
    uVar3 = FUN_008a362d(1);
    FUN_008ba619(*(undefined4 *)(param_1 + 4),uVar3,uVar2);
  }
  return 0;
}

