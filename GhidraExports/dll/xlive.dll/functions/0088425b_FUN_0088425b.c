// FUN_0088425b at 0088425b

int __thiscall FUN_0088425b(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  local_c = 0;
  uVar2 = FUN_00889e93(*(undefined4 *)(param_1 + 4));
  if ((-1 < (int)uVar2) && (uVar2 < 0x32)) {
    puVar1 = *(undefined4 **)(param_1 + 0xca8 + uVar2 * 4);
    local_8 = 0;
    iVar3 = FUN_0087fa74(0,0,&local_8);
    if (-1 < iVar3) {
      local_c = FUN_0093e5b3(local_8,local_10);
      if (-1 < local_c) {
        FUN_00882e73(*puVar1,puVar1[1],puVar1 + 2,0);
      }
    }
  }
  *param_3 = 1;
  return local_c;
}

