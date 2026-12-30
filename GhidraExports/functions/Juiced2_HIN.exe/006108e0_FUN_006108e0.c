// FUN_006108e0 at 006108e0

void FUN_006108e0(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *unaff_ESI;
  
  piVar3 = &DAT_007a0e1c;
  iVar2 = DAT_007a0e1c;
  do {
    if (iVar2 == 0) {
LAB_00610906:
      if ((unaff_ESI[7] != 0) && (*(int *)(*unaff_ESI + 0xc) != 0)) {
        piVar3 = *(int **)(*unaff_ESI + 8);
        (**(code **)(*piVar3 + 0x30))(piVar3);
        unaff_ESI[7] = 0;
      }
      piVar3 = (int *)*unaff_ESI;
      if (piVar3 != (int *)0x0) {
        uVar4 = InterlockedDecrement(piVar3 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar3 + 0xc))();
          }
          FUN_0056f130();
        }
        *unaff_ESI = 0;
      }
      return;
    }
    piVar1 = (int *)*piVar3;
    if (piVar1 == unaff_ESI) {
      *piVar3 = unaff_ESI[1];
      goto LAB_00610906;
    }
    iVar2 = piVar1[1];
    piVar3 = piVar1 + 1;
  } while( true );
}

