// FUN_008ebb1a at 008ebb1a

void __fastcall FUN_008ebb1a(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x14);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      param_1[1] = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    if (iVar1 != 0) {
      FUN_008eb4fc(1);
    }
  }
  return;
}

