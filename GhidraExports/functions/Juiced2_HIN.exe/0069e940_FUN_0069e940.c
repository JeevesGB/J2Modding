// FUN_0069e940 at 0069e940

void FUN_0069e940(void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  byte bVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
  uint uVar6;
  void *unaff_EDI;
  undefined *puVar7;
  undefined *puVar8;
  
  iVar2 = param_2;
  param_2 = 0;
  if (*(int *)(in_EAX + 0x7c) < 1) {
    uVar4 = iVar2 + 5;
  }
  else {
    if (*(char *)(in_EAX + 0x1c) == '\x02') {
      FUN_0069ef30(in_EAX);
    }
    FUN_0069dd70((int *)(in_EAX + 0xb10));
    FUN_0069dd70((int *)(in_EAX + 0xb1c));
    param_2 = FUN_0069e560();
    uVar6 = *(int *)(in_EAX + 0x16a0) + 10U >> 3;
    uVar4 = *(int *)(in_EAX + 0x16a4) + 10U >> 3;
    if (uVar6 < uVar4) goto LAB_0069e9ae;
  }
  uVar6 = uVar4;
LAB_0069e9ae:
  if ((uVar6 < iVar2 + 4U) || (param_1 == (void *)0x0)) {
    iVar2 = *(int *)(in_EAX + 0x16b4);
    bVar3 = (byte)iVar2;
    if (uVar4 == uVar6) {
      iVar1 = (int)unaff_EDI + 2;
      if (iVar2 < 0xe) {
        puVar8 = &DAT_00716158;
        puVar7 = &DAT_00715cd8;
        *(ushort *)(in_EAX + 0x16b0) =
             *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar1 << (bVar3 & 0x1f));
        *(int *)(in_EAX + 0x16b4) = iVar2 + 3;
      }
      else {
        puVar8 = &DAT_00716158;
        *(ushort *)(in_EAX + 0x16b0) =
             *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar1 << (bVar3 & 0x1f));
        *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
             *(undefined1 *)(in_EAX + 0x16b0);
        *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
        *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
             *(undefined1 *)(in_EAX + 0x16b1);
        iVar2 = *(int *)(in_EAX + 0x16b4);
        *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
        *(int *)(in_EAX + 0x16b4) = iVar2 + -0xd;
        puVar7 = &DAT_00715cd8;
        *(ushort *)(in_EAX + 0x16b0) = (ushort)iVar1 >> (0x10U - (char)iVar2 & 0x1f);
      }
    }
    else {
      iVar1 = (int)unaff_EDI + 4;
      if (iVar2 < 0xe) {
        *(ushort *)(in_EAX + 0x16b0) =
             *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar1 << (bVar3 & 0x1f));
        *(int *)(in_EAX + 0x16b4) = iVar2 + 3;
      }
      else {
        *(ushort *)(in_EAX + 0x16b0) =
             *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar1 << (bVar3 & 0x1f));
        *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
             *(undefined1 *)(in_EAX + 0x16b0);
        *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
        *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
             *(undefined1 *)(in_EAX + 0x16b1);
        iVar2 = *(int *)(in_EAX + 0x16b4);
        *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
        *(int *)(in_EAX + 0x16b4) = iVar2 + -0xd;
        *(ushort *)(in_EAX + 0x16b0) = (ushort)iVar1 >> (0x10U - (char)iVar2 & 0x1f);
      }
      FUN_0069e630(*(int *)(in_EAX + 0xb14) + 1,*(int *)(in_EAX + 0xb20) + 1,param_2 + 1);
      puVar8 = (undefined *)(in_EAX + 0x980);
      puVar7 = (undefined *)(in_EAX + 0x8c);
    }
    FUN_0069eb20((int)puVar7,(int)puVar8);
    uVar5 = extraout_ECX_00;
  }
  else {
    FUN_0069e8a0(unaff_EDI,param_1,iVar2);
    uVar5 = extraout_ECX;
  }
  FUN_0069d980(uVar5,in_EAX);
  if (unaff_EDI != (void *)0x0) {
    FUN_0069efc0();
  }
  return;
}

