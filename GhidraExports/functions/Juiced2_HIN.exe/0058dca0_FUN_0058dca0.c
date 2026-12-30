// FUN_0058dca0 at 0058dca0

bool FUN_0058dca0(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *in_EAX;
  int iVar3;
  undefined4 *puVar4;
  DWORD DVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar3 = *(int *)(param_1 + 0x20);
  if ((((iVar3 != 1) && (iVar3 != 2)) && (iVar3 != 4)) &&
     ((*(int *)(param_1 + 0x30) == 0 && (*(int *)(param_1 + 0x38) == 0)))) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    if ((*(int *)(param_1 + 8) != -1) &&
       (*(int *)(*(int *)(param_1 + 8) * 0x50 + DAT_007adba4) == 0)) {
      *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xb4) = 0;
      iVar3 = *(int *)(param_1 + 0x16c);
      if (*(int *)(iVar3 + 0xe4) == 0) {
        puVar4 = (undefined4 *)FUN_00589da0(in_EAX);
        puVar7 = (undefined4 *)(iVar3 + 0x3c);
        for (iVar6 = 0xf; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar7 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar7 = puVar7 + 1;
        }
        *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xb0) = 0x20;
        if ((param_2 & 1) != 0) {
          puVar1 = (uint *)(*(int *)(param_1 + 0x16c) + 0xb0);
          *puVar1 = *puVar1 | 0x402;
        }
        if ((param_2 & 2) != 0) {
          puVar1 = (uint *)(*(int *)(param_1 + 0x16c) + 0xb0);
          *puVar1 = *puVar1 | 8;
        }
        if ((param_2 & 4) != 0) {
          puVar1 = (uint *)(*(int *)(param_1 + 0x16c) + 0xb0);
          *puVar1 = *puVar1 | 4;
        }
        iVar3 = FUN_0057bd80();
        if (iVar3 == 1) {
          puVar1 = (uint *)(*(int *)(param_1 + 0x16c) + 0xb0);
          *puVar1 = *puVar1 | 4;
          puVar1 = (uint *)(*(int *)(param_1 + 0x16c) + 0xb0);
          *puVar1 = *puVar1 | 0x10;
        }
        iVar3 = *(int *)(param_1 + 0x16c);
        *(undefined8 *)(iVar3 + 0x20) = 0;
        *(undefined8 *)(iVar3 + 0x28) = 0;
        *(undefined8 *)(iVar3 + 0x30) = 0;
        *(undefined4 *)(iVar3 + 0x38) = 0;
        iVar3 = *(int *)(param_1 + 0x16c);
        iVar3 = Ordinal_5300(*(undefined4 *)(iVar3 + 0xb0),0,param_3,param_4,iVar3 + 0x78,
                             iVar3 + 0x3c,iVar3 + 0x20,iVar3 + 0x80);
        if (iVar3 == 0x3e5) {
          iVar3 = *(int *)(param_1 + 0x16c);
          *(undefined4 *)(param_1 + 0x20) = 2;
          DVar5 = GetTickCount();
          *(DWORD *)(iVar3 + 0xd0) = DVar5;
          puVar1 = (uint *)(iVar3 + 0xd0);
          uVar2 = *puVar1;
          *puVar1 = *puVar1 + *(uint *)(iVar3 + 200);
          *(undefined4 *)(iVar3 + 0xd4) = 0;
          *(int *)(iVar3 + 0xd4) =
               *(int *)(iVar3 + 0xd4) + *(int *)(iVar3 + 0xcc) +
               (uint)CARRY4(uVar2,*(uint *)(iVar3 + 200));
          return *(int *)(param_1 + 0x40) == 0;
        }
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x20) = 3;
          return *(int *)(param_1 + 0x40) == 0;
        }
      }
      else {
        FUN_0058c210(iVar3,*(undefined4 *)(param_1 + 8),(undefined4 *)(param_1 + 0xe0),param_4);
        iVar3 = Ordinal_55(in_EAX,in_EAX + 2);
        if (iVar3 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc0) = 0;
          puVar4 = (undefined4 *)(param_1 + 0xe0);
          for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar4 = *in_EAX;
            in_EAX = in_EAX + 1;
            puVar4 = puVar4 + 1;
          }
          *(undefined4 *)(param_1 + 0x20) = 3;
          return *(int *)(param_1 + 0x40) == 0;
        }
      }
      *(undefined4 *)(param_1 + 0x40) = 1;
      *(undefined4 *)(param_1 + 0x20) = 0;
      return *(int *)(param_1 + 0x40) == 0;
    }
  }
  return false;
}

