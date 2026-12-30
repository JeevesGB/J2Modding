// FUN_0053e944 at 0053e944

int FUN_0053e944(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  int unaff_ESI;
  
  pcVar1 = DAT_00cc7786;
  iVar2 = 0;
  if (unaff_EBX != 0) {
    while ((iVar2 = (*pcVar1)(), iVar2 != 0 && (*(int *)(unaff_ESI + 4) != param_2))) {
      uVar3 = *(uint *)(unaff_ESI + 0x18) / 10;
      if (uVar3 < 1000) {
        uVar3 = 1000;
      }
      if (10000 < uVar3) {
        uVar3 = 10000;
      }
      (*DAT_00cc74b2)(uVar3);
    }
  }
  return iVar2;
}

