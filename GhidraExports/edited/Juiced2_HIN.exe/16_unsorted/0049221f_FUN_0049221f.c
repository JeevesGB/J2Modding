// FUN_0049221f at 0049221f

void __thiscall FUN_0049221f(void *this,int param_1)

{
  undefined4 extraout_ECX;
  undefined4 uVar1;
  undefined4 extraout_ECX_00;
  int iVar2;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 4) != param_1) {
    FUN_004921bd(this,param_1);
    iVar2 = 0;
    uVar1 = extraout_ECX;
    if (0 < *(int *)(unaff_ESI + 0x3c)) {
      do {
        FUN_004921bd(uVar1,param_1);
        iVar2 = iVar2 + 1;
        uVar1 = extraout_ECX_00;
      } while (iVar2 < *(int *)(unaff_ESI + 0x3c));
    }
  }
  return;
}

