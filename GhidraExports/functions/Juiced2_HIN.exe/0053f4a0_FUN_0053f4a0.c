// FUN_0053f4a0 at 0053f4a0

void FUN_0053f4a0(int *param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 unaff_ESI;
  uint unaff_EDI;
  uint uStack_14;
  
  uVar2 = (**(code **)(*param_1 + 0x34))();
  if (uVar2 == 0) {
    pcVar1 = *(code **)(*param_1 + 0x7c);
    *(undefined1 *)(param_1 + 0x36) = 0xff;
    iVar3 = (*pcVar1)(0,0);
    param_1[0x35] = iVar3;
    piVar4 = FUN_00571db0();
    iVar3 = FUN_0056e300(8,0x10,0,0,piVar4);
    if (iVar3 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_0053cfe0(param_1);
    }
    (**(code **)(*param_1 + 0x28))(uVar6,0);
    return;
  }
  uStack_14 = 0;
  do {
    iVar3 = (**(code **)(*param_1 + 0x30))(uStack_14);
    if (iVar3 != 0) {
      do {
        uVar7 = uStack_14;
        iVar3 = (**(code **)(*param_1 + 0x7c))(0,uStack_14);
        param_1[0x35] = iVar3;
        *(char *)(param_1 + 0x36) = (char)unaff_ESI;
        piVar4 = FUN_00571db0();
        puVar5 = (undefined4 *)FUN_0056e300(8,0x10,0,0,piVar4);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          *puVar5 = IJETSndSource2d::vftable;
          piVar4 = FUN_00571db0();
          iVar3 = FUN_0056e300(0xc4,0x10,0,0,piVar4);
          if (iVar3 == 0) {
            puVar5[1] = 0;
          }
          else {
            uVar6 = FUN_0053fe00(param_1);
            puVar5[1] = uVar6;
          }
        }
        (**(code **)(*param_1 + 0x28))(puVar5,unaff_ESI);
        unaff_EDI = unaff_EDI + 1;
        uVar7 = (**(code **)(*param_1 + 0x30))(uVar7);
      } while (unaff_EDI < uVar7);
    }
    uStack_14 = uStack_14 + 1;
  } while (uStack_14 < uVar2);
  return;
}

