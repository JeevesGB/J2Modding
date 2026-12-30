// FUN_008e2b49 at 008e2b49

void __thiscall FUN_008e2b49(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_14;
  int local_10;
  undefined4 local_c;
  ushort *local_8;
  
  iVar3 = FUN_00543057(0x14100000,0x13f0,&local_8);
  if (-1 < iVar3) {
    puVar2 = *(undefined4 **)(param_1 + 0x15248 + param_2 * 4);
    local_14 = 0;
    local_10 = 0;
    local_c = 0x13f0;
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = FUN_0055b9f6(7,0,*puVar2,puVar2[1],&local_14,local_8,&local_c);
      if (iVar3 == 0) {
        FUN_008e0145(param_2,*local_8,local_14,local_8 + 2);
        uVar5 = (uint)local_8[1];
        uVar1 = *local_8;
        if (uVar5 != 0) {
          piVar4 = (int *)((int)(local_8 + (uint)uVar1 * 4 + 2) + 0xb);
          do {
            *piVar4 = *piVar4 + (int)local_8;
            piVar4 = (int *)((int)piVar4 + 0xf);
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        FUN_008e16d8(param_2,local_8[1],local_10 - local_14,local_8 + (uint)uVar1 * 4 + 2);
      }
    }
    if (local_8 != (ushort *)0x0) {
      FUN_005430c2(local_8);
    }
  }
  return;
}

