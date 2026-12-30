// FUN_008e2cf5 at 008e2cf5

undefined4 __thiscall FUN_008e2cf5(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  local_8 = param_1;
  FUN_008db9c9();
  iVar1 = *(int *)(param_1 + 0x15248 + param_2 * 4);
  if (iVar1 != 0) {
    uVar2 = 0;
    puVar3 = (undefined4 *)(iVar1 + 0x30);
    if (*(short *)(iVar1 + 0xc) != 0) {
      do {
        local_c = 0x5000000;
        if ((*(byte *)((int)puVar3 + 0xc6) & 2) == 0) {
          local_c = 0x1000000;
        }
        local_10 = *puVar3;
        local_c = puVar3[1] | local_c;
        FUN_008dd81d(&local_10,0);
        uVar2 = uVar2 + 1;
        puVar3 = puVar3 + 0x36;
      } while (uVar2 < *(ushort *)(iVar1 + 0xc));
    }
  }
  FUN_008db9d3();
  return 0;
}

