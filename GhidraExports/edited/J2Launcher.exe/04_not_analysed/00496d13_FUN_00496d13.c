// FUN_00496d13 at 00496d13

/* WARNING: Unable to track spacebase fully for stack */

undefined8 __fastcall FUN_00496d13(uint param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  undefined4 unaff_EBX;
  uint uVar4;
  int iVar5;
  int unaff_EBP;
  int unaff_ESI;
  uint uVar6;
  uint uVar7;
  uint *unaff_retaddr;
  
  *(char *)(unaff_ESI + -0x73) = *(char *)(unaff_ESI + -0x73) + '\x01';
  uVar4 = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                   CONCAT11(~(((byte)((uint)unaff_EBX >> 8) ^ 0x30) - (byte)param_1),(char)unaff_EBX
                           )) | 0x200000;
  iVar5 = 0x1f;
  if (uVar4 != 0) {
    for (; uVar4 >> iVar5 == 0; iVar5 = iVar5 + -1) {
    }
  }
  iVar5 = *(int *)(unaff_EBP + -0x12e58deb);
  *(int *)(param_1 + 0x18) = iVar5;
  uVar4 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> uVar4 == 0; uVar4 = uVar4 - 1) {
    }
  }
  uVar7 = (uVar4 ^ 0x100) - 1;
  uVar6 = iVar5 * -0x883bcb5;
  uVar4 = CONCAT22(0xc39,CONCAT11((byte)param_2 ^ 0xc3,0x42)) + uVar7 | 1 << (uVar6 & 0x1f);
  uVar6 = uVar6 - 1;
  iVar5 = 0x1f;
  if (uVar6 != 0) {
    for (; uVar6 >> iVar5 == 0; iVar5 = iVar5 + -1) {
    }
  }
  iVar5 = 0x1f;
  if (param_2 != (undefined4 *)0x0) {
    for (; (uint)param_2 >> iVar5 == 0; iVar5 = iVar5 + -1) {
    }
  }
  bVar3 = (byte)param_1 & 0x1f;
  uVar4 = CONCAT22((short)(uVar4 >> 0x10),CONCAT11((char)(uVar4 >> 8) * '\x02',(char)uVar4)) <<
          bVar3 | (uVar7 ^ 1 << ((uint)param_2 & 0x1f)) >> 0x20 - bVar3;
  iVar5 = 0;
  if (uVar4 != 0) {
    for (; (uVar4 >> iVar5 & 1) == 0; iVar5 = iVar5 + 1) {
    }
  }
  (*(code *)**(undefined4 **)(param_1 + 0x10))
            (*param_2,0x222020,param_1,0x20,param_1,0x20,&DAT_00ad57e0,0);
  iVar5 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> iVar5 == 0; iVar5 = iVar5 + -1) {
    }
  }
  iVar5 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> iVar5 == 0; iVar5 = iVar5 + -1) {
    }
  }
  uVar4 = (*(uint *)(param_3 + 8) ^ 0x51625312) - 0x8000;
  *unaff_retaddr = 0;
  for (iVar5 = 0; (0xb912bf29U >> iVar5 & 1) == 0; iVar5 = iVar5 + 1) {
  }
  unaff_retaddr[1] = 0;
  *unaff_retaddr = *unaff_retaddr | uVar4 & 0xffff;
  unaff_retaddr[1] = uVar4 & 0xffff0000;
  iVar5 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> iVar5 == 0; iVar5 = iVar5 + -1) {
    }
  }
  *unaff_retaddr = *unaff_retaddr | 0x280000;
  for (iVar5 = 0x1f; 0xfa102fc5U >> iVar5 == 0; iVar5 = iVar5 + -1) {
  }
  bVar3 = (byte)param_3;
  uVar6 = (ushort)((ushort)iVar5 >> (bVar3 & 0x1f)) + 0xbed68254;
  unaff_retaddr[1] = unaff_retaddr[1] | 0xec01;
  bVar1 = (param_3 & 0x1f) != 0;
  uVar7 = ((1 << (param_1 & 0x1f) | 0xb32bd2d9U) + 0x3691aa16) -
          (uint)(!bVar1 && (0xb32bd2d9U >> (param_1 & 0x1f) & 1) != 0 ||
                bVar1 && (uVar6 >> (bVar3 & 0x1f) - 1 & 1) != 0);
  uVar6 = uVar6 * param_1;
  for (uVar4 = 0x1f; 0xec01U >> uVar4 == 0; uVar4 = uVar4 - 1) {
  }
  uVar2 = uVar4 + 0x34fcdcfe;
  iVar5 = ((CONCAT31((int3)((uint)(CONCAT22((short)(CONCAT31(CONCAT21((short)((param_1 << 10) >>
                                                                             0x10),
                                                                      (char)(uVar6 >> 0x16)),
                                                             (byte)(uVar6 >> 0x1e) |
                                                             (byte)((param_1 << 10) >> 8)) +
                                                    (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 |
                                                     (uVar7 & 0xff00) << 8 | uVar7 * 0x1000000) >>
                                                   0x10),
                                            CONCAT11(bVar3 << 2 | bVar3 >> 6,
                                                     (char)((uint)unaff_retaddr >> 8))) + 1) >> 8),
                     0xcb032301 < uVar4) | 0x3a) << (bVar3 & 0x1f) |
          0xec01U >> 0x20 - (bVar3 & 0x1f)) << 1;
  uVar6 = (((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 * 0x1000000) <<
            (bVar3 & 0x1f) | 0xec01U >> 0x20 - (bVar3 & 0x1f)) << 0xf | param_1 >> 0x11) ^ 0x400;
  uVar4 = 0x1f;
  if (uVar6 != 0) {
    for (; uVar6 >> uVar4 == 0; uVar4 = uVar4 - 1) {
    }
  }
  uVar6 = *(uint *)(param_1 + 0xed1a7211);
  *(uint *)(param_3 + 4) = uVar6;
  uVar4 = CONCAT22((short)((uint)iVar5 >> 0x10),
                   CONCAT11((char)param_1 + -0x2c,(char)((uint)iVar5 >> 8))) * 0xec01 | uVar4;
  uVar4 = CONCAT22((short)(uVar4 >> 0x10),CONCAT11((char)(uVar4 >> 8) + '!',(char)uVar4));
  iVar5 = 0;
  if (uVar6 != 0) {
    for (; (uVar6 >> iVar5 & 1) == 0; iVar5 = iVar5 + 1) {
    }
  }
  iVar5 = 0x1f;
  if (uVar4 != 0) {
    for (; uVar4 >> iVar5 == 0; iVar5 = iVar5 + -1) {
    }
  }
  *(undefined4 *)(param_1 + 0xed1a725d) = 0;
  for (iVar5 = 0x1f; 0x6ef222ceU >> iVar5 == 0; iVar5 = iVar5 + -1) {
  }
  return CONCAT44(*(undefined4 *)(param_1 + 0xed1a7255),*(undefined4 *)(param_1 + 0xed1a725d));
}

