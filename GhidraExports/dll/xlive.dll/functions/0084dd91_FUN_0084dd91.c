// FUN_0084dd91 at 0084dd91

int __thiscall FUN_0084dd91(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int unaff_ESI;
  int *unaff_retaddr;
  
  uVar1 = *(uint *)(param_1 + -0x90);
  if (param_3 < *(uint *)(param_1 + -0x90)) {
    uVar1 = param_3;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + -100) + 8))(param_2,uVar1,&param_3);
  if (-1 < iVar2) {
    *(int *)(param_1 + -0x90) = *(int *)(param_1 + -0x90) - unaff_ESI;
    *unaff_retaddr = unaff_ESI;
    if (*(int *)(param_1 + -0x90) == 0) {
      iVar2 = 2;
    }
  }
  return iVar2;
}

