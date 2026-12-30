// FUN_00769847 at 00769847

void FUN_00769847(int param_1,code *param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *unaff_EDI;
  
  iVar1 = unaff_EDI[3];
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    puVar3 = *(undefined4 **)(*unaff_EDI + iVar1 * 4);
    while (puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)puVar3[1];
      if (param_1 == 0) {
        (*param_2)(*puVar3);
        puVar3 = puVar2;
      }
      else {
        (*param_3)(*puVar3,param_4);
        puVar3 = puVar2;
      }
    }
  }
  return;
}

