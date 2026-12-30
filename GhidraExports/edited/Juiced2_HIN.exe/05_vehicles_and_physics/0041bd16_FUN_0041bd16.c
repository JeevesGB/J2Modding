// FUN_0041bd16 at 0041bd16

void FUN_0041bd16(float param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *unaff_EDI;
  
  piVar3 = (int *)*unaff_EDI;
  unaff_EDI[5] = 1;
  if (piVar3 != (int *)unaff_EDI[1]) {
    do {
      iVar2 = DAT_007a08e8;
      iVar1 = *piVar3;
      unaff_EDI[7] = iVar1;
      if ((*(int *)(iVar2 + 0x3ac) == 0) && (*(int *)(iVar1 + 0x10) != 0)) {
        if (*(int *)(iVar1 + 4) == 0) {
          FUN_0041a98d(param_1);
        }
        else {
          FUN_0041ab70();
        }
      }
      if (((unaff_EDI[5] == 0) && (*(int *)(iVar1 + 4) == 0)) &&
         (*(int *)(*(int *)(*(int *)(iVar1 + 0xc) + 0x274) + 0x30) == 0)) {
        unaff_EDI[5] = 0;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)unaff_EDI[1]);
  }
  unaff_EDI[7] = 0;
  return;
}

