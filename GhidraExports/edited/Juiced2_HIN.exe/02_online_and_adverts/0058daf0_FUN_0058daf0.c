// FUN_0058daf0 at 0058daf0

bool FUN_0058daf0(void)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *in_EAX;
  int iVar3;
  undefined4 uVar4;
  DWORD DVar5;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x144) = 1;
  if (((((*(int *)(*(int *)(unaff_ESI + 8) * 0x50 + DAT_007adba4) == 0) &&
        (iVar3 = *(int *)(unaff_ESI + 0x20), iVar3 != 1)) && (iVar3 != 2)) &&
      ((iVar3 != 4 && (*(int *)(unaff_ESI + 0x30) == 0)))) && (*(int *)(unaff_ESI + 0x38) == 0)) {
    *(undefined4 *)(unaff_ESI + 0x40) = 0;
    *(undefined4 *)(*(int *)(unaff_ESI + 0x16c) + 300) = 0;
    *(undefined4 *)(unaff_ESI + 0x15c) = *(undefined4 *)(unaff_ESI + 0x158);
    FUN_00586b20((int *)(unaff_ESI + 0x148));
    iVar3 = Ordinal_5320(*in_EAX,in_EAX[1],0,*(int *)(unaff_ESI + 0x16c) + 0x124,0,0);
    if ((iVar3 == 0x7a) && (*(int *)(*(int *)(unaff_ESI + 0x16c) + 0x124) != 0)) {
      iVar3 = *(int *)(*(int *)(unaff_ESI + 0x16c) + 0x128);
      if (iVar3 != 0) {
        FUN_0056e3b0(iVar3);
      }
      uVar4 = FUN_0052d152(*(undefined4 *)(*(int *)(unaff_ESI + 0x16c) + 0x124));
      *(undefined4 *)(*(int *)(unaff_ESI + 0x16c) + 0x128) = uVar4;
      iVar3 = *(int *)(unaff_ESI + 0x16c);
      if (*(int *)(iVar3 + 0x128) != 0) {
        *(undefined8 *)(iVar3 + 0x20) = 0;
        *(undefined8 *)(iVar3 + 0x28) = 0;
        *(undefined8 *)(iVar3 + 0x30) = 0;
        *(undefined4 *)(iVar3 + 0x38) = 0;
        iVar3 = *(int *)(unaff_ESI + 0x16c);
        iVar3 = Ordinal_5320(*in_EAX,in_EAX[1],0,iVar3 + 0x124,*(undefined4 *)(iVar3 + 0x128),
                             iVar3 + 0x20);
        if ((iVar3 != 0x3e5) && (iVar3 != 0)) {
          uVar4 = FUN_0058b640();
          *(undefined4 *)(unaff_ESI + 0x40) = uVar4;
          return *(int *)(unaff_ESI + 0x40) == 0;
        }
        iVar3 = *(int *)(unaff_ESI + 0x16c);
        *(undefined4 *)(unaff_ESI + 0x20) = 1;
        DVar5 = GetTickCount();
        *(DWORD *)(iVar3 + 0xd0) = DVar5;
        puVar1 = (uint *)(iVar3 + 0xd0);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + *(uint *)(iVar3 + 200);
        *(undefined4 *)(iVar3 + 0xd4) = 0;
        *(int *)(iVar3 + 0xd4) =
             *(int *)(iVar3 + 0xd4) + *(int *)(iVar3 + 0xcc) +
             (uint)CARRY4(uVar2,*(uint *)(iVar3 + 200));
        return *(int *)(unaff_ESI + 0x40) == 0;
      }
    }
    else {
      FUN_004320d2();
    }
  }
  return false;
}

