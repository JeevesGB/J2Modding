// FUN_009cbc6b at 009cbc6b

int __thiscall FUN_009cbc6b(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 local_14;
  int local_10;
  uint *local_c;
  uint local_8;
  
  local_8 = 0;
  local_10 = FUN_00976b5a(param_2,&local_8);
  if ((-1 < local_10) && (local_8 != 0)) {
    iVar1 = FUN_0053be65(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),2,&local_14)
    ;
    if (-1 < iVar1) {
      uVar4 = *(uint *)(param_1 + 0x74);
      FUN_009d13c1(local_14,uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 |
                            uVar4 << 0x18,*(undefined4 *)(param_1 + 0x78),0);
    }
    uVar4 = local_8;
    uVar3 = -(uint)((int)((ulonglong)local_8 * 0x88 >> 0x20) != 0) |
            (uint)((ulonglong)local_8 * 0x88);
    puVar2 = (uint *)FUN_00543191(-(uint)(0xfffffffb < uVar3) | uVar3 + 4);
    if (puVar2 == (uint *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      puVar5 = puVar2 + 1;
      *puVar2 = uVar4;
      _vector_constructor_iterator_(puVar5,0x88,uVar4,FUN_009cb305);
    }
    uVar4 = 0;
    if (puVar5 == (uint *)0x0) {
      local_10 = -0x7ff8fff2;
    }
    else {
      local_c = puVar5;
      if (local_8 != 0) {
        do {
          local_10 = FUN_009cb63b(param_2,uVar4,0);
          if (local_10 < 0) {
            if (puVar5[-1] != 0) {
              (**(code **)*puVar5)(3);
              return local_10;
            }
            FUN_005431b5(puVar5 + -1);
            return local_10;
          }
          uVar4 = uVar4 + 1;
          local_c = local_c + 0x22;
        } while (uVar4 < local_8);
      }
      *param_3 = puVar5;
    }
  }
  return local_10;
}

