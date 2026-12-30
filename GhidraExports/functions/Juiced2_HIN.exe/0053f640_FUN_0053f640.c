// FUN_0053f640 at 0053f640

void FUN_0053f640(int param_1)

{
  code *pcVar1;
  int *in_EAX;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint unaff_ESI;
  uint unaff_EDI;
  
  uVar2 = (**(code **)(*in_EAX + 0x34))();
  if (uVar2 == 0) {
    pcVar1 = *(code **)(*in_EAX + 0x7c);
    *(undefined1 *)(in_EAX + 0x36) = 0xff;
    iVar3 = (*pcVar1)(0,0);
    in_EAX[0x35] = iVar3;
    piVar4 = FUN_00571db0();
    puVar5 = (undefined4 *)FUN_0056e300(8,0x10,0,0,piVar4);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_00541670(puVar5,(int *)(iVar3 * 0xb4 + param_1));
    }
    (**(code **)(*in_EAX + 0x28))(puVar5,0);
  }
  else {
    uVar9 = 0;
    if (uVar2 != 0) {
      do {
        iVar3 = (**(code **)(*in_EAX + 0x30))(uVar9);
        if (iVar3 != 0) {
          do {
            iVar3 = (**(code **)(*in_EAX + 0x7c))(0,uVar9);
            in_EAX[0x35] = iVar3;
            *(char *)(in_EAX + 0x36) = (char)uVar9;
            piVar4 = FUN_00571db0();
            puVar5 = (undefined4 *)FUN_0056e300(8,0x10,0,0,piVar4);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              *puVar5 = IJETSndSource2dStream::vftable;
              piVar4 = FUN_00571db0();
              iVar6 = FUN_0056e300(0xcc,0x10,0,0,piVar4);
              if (iVar6 == 0) {
                puVar5[1] = 0;
              }
              else {
                uVar7 = FUN_00541cb0((int *)(iVar3 * 0xb4 + param_1));
                puVar5[1] = uVar7;
              }
            }
            (**(code **)(*in_EAX + 0x28))(puVar5,unaff_ESI);
            unaff_EDI = unaff_EDI + 1;
            uVar8 = (**(code **)(*in_EAX + 0x30))(unaff_ESI);
            uVar9 = unaff_ESI;
          } while (unaff_EDI < uVar8);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar2);
      return;
    }
  }
  return;
}

