// FUN_009184a9 at 009184a9

int __fastcall FUN_009184a9(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 100) != 0) {
    local_c = param_1;
    local_8 = param_1;
    iVar1 = FUN_00953124(*(undefined4 *)(param_1 + 4),&local_c,&local_8);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = FUN_0055efa6();
    uVar3 = FUN_0055efa6(uVar2);
    FUN_00917b45(uVar3,uVar2);
    *(undefined4 *)(param_1 + 100) = 0;
  }
  return 0;
}

