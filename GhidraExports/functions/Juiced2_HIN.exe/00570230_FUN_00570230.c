// FUN_00570230 at 00570230

int __fastcall FUN_00570230(ushort *param_1)

{
  ushort uVar1;
  bool bVar2;
  ushort *in_EAX;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  
  if ((param_1 != (ushort *)0x0) && (in_EAX != (ushort *)0x0)) {
    iVar4 = 0;
    uVar1 = *param_1;
    puVar3 = param_1;
    while (uVar1 != 0) {
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + 1;
      uVar1 = *puVar3;
    }
    iVar5 = 0;
    uVar1 = *in_EAX;
    puVar3 = in_EAX;
    while (uVar1 != 0) {
      puVar3 = puVar3 + 1;
      iVar5 = iVar5 + 1;
      uVar1 = *puVar3;
    }
    if (iVar4 == iVar5) {
      do {
        puVar6 = param_1;
        puVar3 = in_EAX;
        iVar5 = iVar4;
        if (*puVar6 != *puVar3) break;
        iVar5 = iVar4 + -1;
        bVar2 = 0 < iVar4;
        iVar4 = iVar5;
        in_EAX = puVar3 + 1;
        param_1 = puVar6 + 1;
      } while (bVar2);
      if (0 < iVar5) {
        return (uint)*puVar3 - (uint)*puVar6;
      }
      return 0;
    }
  }
  return -1;
}

