// switchD_00483135::caseD_fffffffd at 00483153

void __fastcall switchD_00483135::caseD_fffffffd(undefined4 param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  int unaff_EBX;
  int unaff_EBP;
  uint unaff_ESI;
  undefined1 *unaff_EDI;
  
  bVar1 = *(byte *)(unaff_EBX + -1);
  *(uint *)(unaff_EBP + -0x10) =
       ((uint)*(byte *)(unaff_EBX + -2) << 0x18 | (uint)*(byte *)(unaff_EBX + -3) << 0x10 |
        (uint)*(byte *)(unaff_EBX + -4) << 8 | (uint)*(byte *)(unaff_EBX + -5)) ^ param_2;
  *(uint *)(unaff_EBP + -0xc) = (unaff_ESI | bVar1) ^ *(uint *)(unaff_EBP + 8);
  FUN_00482dfc(unaff_EBP + -0x10,*(undefined4 *)(unaff_EBP + 0x14),*(undefined4 *)(unaff_EBP + 0x18)
               ,*(undefined4 *)(unaff_EBP + 0x1c));
  uVar2 = *(undefined4 *)(unaff_EBP + -0x10);
  uVar3 = *(undefined4 *)(unaff_EBP + -0xc);
  *unaff_EDI = (char)uVar2;
  uVar7 = (undefined1)((uint)uVar2 >> 8);
  unaff_EDI[1] = uVar7;
  uVar8 = (undefined1)((uint)uVar2 >> 0x10);
  unaff_EDI[2] = uVar8;
  uVar6 = (undefined1)((uint)uVar2 >> 0x18);
  unaff_EDI[3] = uVar6;
  unaff_EDI[4] = (char)uVar3;
  unaff_EDI[5] = (char)((uint)uVar3 >> 8);
  *(undefined4 *)(unaff_EBP + 8) = uVar3;
  uVar4 = *(undefined4 *)(unaff_EBP + 8);
  unaff_EDI[6] = (char)((uint)uVar3 >> 0x10);
  unaff_EDI[7] = (char)((uint)uVar3 >> 0x18);
  **(undefined1 **)(unaff_EBP + 0x20) = (char)uVar2;
  puVar5 = *(undefined1 **)(unaff_EBP + -4);
  *puVar5 = uVar7;
  puVar5[1] = uVar8;
  puVar5[2] = uVar6;
  puVar5[3] = (char)uVar4;
  puVar5[4] = (char)((uint)uVar4 >> 8);
  puVar5[5] = (char)((uint)uVar4 >> 0x10);
  puVar5[6] = (char)((uint)uVar4 >> 0x18);
  return;
}

