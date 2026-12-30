// FUN_0086991d at 0086991d

void FUN_0086991d(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 *local_1c;
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_20 = 0;
  local_28 = param_3;
  FUN_008688b4(param_1);
  iVar1 = FUN_00868f09(param_1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),6,&local_20
                      );
  uVar2 = 0;
  if ((iVar1 == 0) && (*(int *)(local_20 + 0xc) == 0x17a)) {
    bVar5 = *(int *)(param_4 + 0x6b0) == 0;
    if (*(int *)(param_4 + 0x6b0) != 0) {
      local_2c = local_18;
      local_1c = (undefined4 *)(param_4 + 0x6b4);
      local_34 = 0x17;
      local_30 = 0x10;
      do {
        FUN_008689a9(local_28,*local_1c,local_18);
        iVar1 = FUN_00869510(local_20,&local_34,0x4b2,&local_24,param_5);
        if (iVar1 == 0) {
          if (local_24 != 0x162) goto LAB_00869a37;
          break;
        }
        local_1c = local_1c + 1;
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_4 + 0x6b0));
      bVar5 = uVar2 == *(uint *)(param_4 + 0x6b0);
    }
    if (!bVar5) {
      iVar1 = 4;
      iVar3 = iVar1;
      do {
        iVar4 = 8;
        do {
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      iVar3 = 0x20;
      do {
        iVar3 = iVar3 + -1;
        iVar4 = iVar1;
      } while (iVar3 != 0);
      do {
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
LAB_00869a37:
  FUN_0086891f();
  FUN_0045228a();
  return;
}

