// FUN_0099f7b5 at 0099f7b5

int __thiscall FUN_0099f7b5(undefined4 *param_1,undefined4 param_2)

{
  ushort *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int local_c;
  int local_8;
  
  local_8 = FUN_0099fa8d(param_2);
  if ((-1 < local_8) && (local_8 = (**(code **)(param_1[5] + 4))(param_2), -1 < local_8)) {
    puVar1 = (ushort *)(param_1 + 0xe);
    iVar2 = FUN_009a02d3(puVar1,1);
    if (iVar2 == 0) {
      local_8 = -0x7fa90fff;
    }
    else {
      uVar4 = (uint)*puVar1;
      puVar3 = (uint *)FUN_0099f46c(-(uint)(0xfffffffb < uVar4 * 0x24) | uVar4 * 0x24 + 4);
      if (puVar3 == (uint *)0x0) {
        puVar3 = (uint *)0x0;
      }
      else {
        *puVar3 = uVar4;
        puVar3 = puVar3 + 1;
        _vector_constructor_iterator_(puVar3,0x24,uVar4,(_func_void_ptr_void_ptr *)&LAB_0099f651);
      }
      iVar2 = 0;
      param_1[0xf] = puVar3;
      if (puVar3 == (uint *)0x0) {
        local_8 = -0x7ff8fff2;
      }
      else {
        local_c = 0;
        if (*puVar1 == 0) {
          return local_8;
        }
        while (local_8 = (**(code **)(*(int *)(param_1[0xf] + iVar2) + 4))(param_2), -1 < local_8) {
          local_c = local_c + 1;
          iVar2 = iVar2 + 0x24;
          if ((int)(uint)*puVar1 <= local_c) {
            return local_8;
          }
        }
      }
    }
  }
  (**(code **)*param_1)(1);
  return local_8;
}

