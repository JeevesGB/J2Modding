// FUN_0053f7d0 at 0053f7d0

void FUN_0053f7d0(void)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint unaff_EBX;
  uint uVar9;
  uint unaff_ESI;
  int *unaff_EDI;
  
  uVar2 = (**(code **)(*unaff_EDI + 0x34))();
  if (uVar2 == 0) {
    pcVar1 = *(code **)(*unaff_EDI + 0x7c);
    *(undefined1 *)(unaff_EDI + 0x36) = 0xff;
    iVar3 = (*pcVar1)(0,0);
    unaff_EDI[0x35] = iVar3;
    piVar4 = FUN_00571db0();
    iVar3 = FUN_0056e300(8,0x10,0,0,piVar4);
    if (iVar3 != 0) {
      uVar8 = FUN_00541750();
      (**(code **)(*unaff_EDI + 0x28))(uVar8,0);
      return;
    }
    (**(code **)(*unaff_EDI + 0x28))(0,0);
  }
  else {
    uVar9 = 0;
    if (uVar2 != 0) {
      do {
        iVar3 = (**(code **)(*unaff_EDI + 0x30))(uVar9);
        if (iVar3 != 0) {
          do {
            iVar3 = (**(code **)(*unaff_EDI + 0x7c))(0,uVar9);
            unaff_EDI[0x35] = iVar3;
            *(char *)(unaff_EDI + 0x36) = (char)uVar9;
            piVar4 = FUN_00571db0();
            puVar5 = (undefined4 *)FUN_0056e300(8,0x10,0,0,piVar4);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              *puVar5 = IJETSndSource3d::vftable;
              piVar4 = FUN_00571db0();
              puVar6 = (undefined4 *)FUN_0056e300(0xc4,0x10,0,0,piVar4);
              if (puVar6 == (undefined4 *)0x0) {
                puVar5[1] = 0;
              }
              else {
                puVar6 = FUN_00542000(puVar6);
                puVar5[1] = puVar6;
              }
            }
            (**(code **)(*unaff_EDI + 0x28))(puVar5,unaff_EBX);
            unaff_ESI = unaff_ESI + 1;
            uVar7 = (**(code **)(*unaff_EDI + 0x30))(unaff_EBX);
            uVar9 = unaff_EBX;
          } while (unaff_ESI < uVar7);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar2);
      return;
    }
  }
  return;
}

