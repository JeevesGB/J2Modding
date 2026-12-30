// FUN_00697a00 at 00697a00

undefined4 FUN_00697a00(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *in_EAX;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int unaff_EDI;
  bool bVar7;
  byte local_80 [5];
  byte abStack_7b [123];
  
  iVar6 = 0;
  FUN_0061a490((char *)local_80,0x80,unaff_EDI);
  uVar2 = DAT_007897cc;
  in_EAX[4] = DAT_007897c4;
  pbVar3 = local_80;
  in_EAX[3] = uVar2;
  *in_EAX = 0;
  in_EAX[1] = 0;
  in_EAX[2] = 0;
  do {
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 != 0);
  pbVar5 = PTR_s_create_00768440;
  if (pbVar3 != local_80 + 1) {
    while (pbVar5 != (byte *)0x0) {
      pbVar3 = local_80;
      do {
        bVar1 = *pbVar3;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_00697a84:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00697a89;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_00697a84;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_00697a89:
      if (iVar4 == 0) {
        (*(code *)(&PTR_FUN_00768444)[iVar6 * 3])();
        return 1;
      }
      iVar6 = iVar6 + 1;
      pbVar5 = (&PTR_s_create_00768440)[iVar6 * 3];
    }
    if (local_80[0] == 0x2e) {
      iVar6 = FUN_0069a590(local_80 + 1);
      if ((iVar6 != -1) && (*(int *)(&DAT_0079f0d8 + iVar6 * 0xc) != 0)) {
        FUN_00619650("subroutine name redefinition (%s)");
      }
      uVar2 = *(undefined4 *)
               (*(int *)(DAT_007897d0 + -4 + (DAT_007897d4 - DAT_007897d0 >> 2) * 4) + 0xc4);
      iVar6 = FUN_0069a590(abStack_7b);
      if (iVar6 != -1) {
        *(undefined4 *)(&DAT_0079f0d4 + iVar6 * 0xc) = uVar2;
        *(undefined4 *)(&DAT_0079f0d8 + iVar6 * 0xc) = 1;
        return 1;
      }
      FUN_0069a600(uVar2);
      return 1;
    }
    FUN_00619650("unknown instruction %s\n");
  }
  return 0;
}

