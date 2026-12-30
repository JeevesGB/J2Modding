// FUN_00530e30 at 00530e30

void FUN_00530e30(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  
  iVar1 = param_1;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x18c) + 0x40))
                    (*(undefined4 *)(unaff_ESI + 0x1e8),&param_1);
  if (iVar2 == 0) {
    (**(code **)(**(int **)(iVar1 + 0x18c) + 0x30))(*(undefined4 *)(unaff_ESI + 0x1e8),0);
    (**(code **)(**(int **)(iVar1 + 0x18c) + 0x90))(*(undefined4 *)(unaff_ESI + 0x1e8),0);
  }
  *(undefined4 *)(unaff_ESI + 0x1e8) = 0;
  FUN_00536c40(unaff_ESI);
  return;
}

