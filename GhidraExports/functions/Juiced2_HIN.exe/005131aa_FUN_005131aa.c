// FUN_005131aa at 005131aa

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005131aa(void)

{
  bool bVar1;
  int in_EAX;
  undefined3 extraout_var;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int extraout_EDX;
  undefined4 *extraout_EDX_00;
  
  bVar1 = FUN_004c8e89();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(int *)(DAT_007a08e8 + 0x4f4) == 3) && (iVar3 = FUN_004c928a(), iVar3 == 0)) {
      if (*(uint *)(extraout_EDX + 0x478) < 0x14) {
        *(undefined4 *)(extraout_EDX + 0x4f4) = 0;
        puVar2 = (undefined4 *)FUN_00516b31(-1);
        *puVar2 = *extraout_EDX_00;
        DAT_007988e4 = *extraout_EDX_00;
        FUN_004c9588();
        FUN_004c941c();
      }
      else {
        puVar2 = (undefined4 *)FUN_00516b31(-1);
        *puVar2 = *(undefined4 *)(extraout_EDX + 0x47c);
        DAT_007988e4 = *(undefined4 *)(extraout_EDX + 0x47c);
        FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
        FUN_004f4bd8();
        _DAT_00780094 = 0;
        _DAT_007800a0 = 1;
        FUN_00551ae0(*(int *)(in_EAX + 0xcc),1,"SelectCarMake");
      }
      pbVar4 = (byte *)(*(int *)(in_EAX + 0x164) + 0x78);
      iVar3 = 6;
      do {
        *pbVar4 = *pbVar4 | 1;
        pbVar4 = pbVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    else {
      iVar3 = FUN_004c219d();
      if (iVar3 == 0) {
        iVar3 = FUN_004c928a();
        if ((iVar3 == 4) && (iVar3 = FUN_00550d40(), iVar3 != 0)) {
          *(undefined4 *)(*(int *)(in_EAX + 0xcc) + 0xbc) = 1;
          _DAT_0077fd6c = 0;
          FUN_00551ae0(*(int *)(in_EAX + 0xcc),1,"ViewGoals");
          pbVar4 = (byte *)(*(int *)(in_EAX + 0x164) + 0x78);
          iVar3 = 6;
          do {
            *pbVar4 = *pbVar4 | 1;
            pbVar4 = pbVar4 + 1;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        else {
          iVar3 = 6;
          pbVar4 = (byte *)(*(int *)(in_EAX + 0x164) + 0x78);
          if (*(int *)(*(int *)(in_EAX + 0xcc) + 0xb8) == 0) {
            do {
              *pbVar4 = *pbVar4 & 0xfe;
              pbVar4 = pbVar4 + 1;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
            goto LAB_0051333e;
          }
          do {
            *pbVar4 = *pbVar4 | 1;
            pbVar4 = pbVar4 + 1;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
      }
      else {
        pbVar4 = (byte *)(*(int *)(in_EAX + 0x164) + 0x78);
        iVar3 = 6;
        do {
          *pbVar4 = *pbVar4 | 1;
          pbVar4 = pbVar4 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    uVar5 = 1;
  }
  else {
    puVar2 = (undefined4 *)FUN_00516b31(-1);
    DAT_007988e4 = *puVar2;
LAB_0051333e:
    uVar5 = 0;
  }
  return uVar5;
}

