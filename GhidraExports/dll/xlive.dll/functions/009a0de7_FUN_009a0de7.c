// FUN_009a0de7 at 009a0de7

int __thiscall FUN_009a0de7(undefined4 *param_1,undefined4 param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int local_c;
  int local_8;
  
  local_c = FUN_0099fa8d(param_2);
  if (local_c < 0) goto LAB_009a0e1b;
  puVar1 = (ushort *)(param_1 + 5);
  iVar3 = FUN_009a02d3(puVar1,1);
  if (iVar3 == 0) {
LAB_009a0e14:
    local_c = -0x7fa90fff;
  }
  else {
    uVar5 = (uint)*puVar1;
    puVar4 = (uint *)FUN_0099f46c(-(uint)(0xfffffffb < uVar5 * 0x30) | uVar5 * 0x30 + 4);
    if (puVar4 == (uint *)0x0) {
      puVar4 = (uint *)0x0;
    }
    else {
      *puVar4 = uVar5;
      puVar4 = puVar4 + 1;
      _vector_constructor_iterator_(puVar4,0x30,uVar5,(_func_void_ptr_void_ptr *)&LAB_009a13f4);
    }
    param_1[6] = puVar4;
    if (puVar4 != (uint *)0x0) {
      local_8 = 0;
      if (*puVar1 != 0) {
        do {
          local_c = FUN_009a1436(param_2);
          if (local_c < 0) goto LAB_009a0e1b;
          local_8 = local_8 + 1;
        } while (local_8 < (int)(uint)*puVar1);
      }
      puVar1 = (ushort *)(param_1 + 7);
      iVar3 = FUN_009a02d3(puVar1,1);
      if (iVar3 == 0) goto LAB_009a0e14;
      uVar5 = (uint)*puVar1;
      puVar4 = (uint *)FUN_0099f46c(-(uint)(0xfffffffb < uVar5 * 0x14) | uVar5 * 0x14 + 4);
      if (puVar4 == (uint *)0x0) {
        puVar4 = (uint *)0x0;
      }
      else {
        *puVar4 = uVar5;
        puVar4 = puVar4 + 1;
        _vector_constructor_iterator_(puVar4,0x14,uVar5,(_func_void_ptr_void_ptr *)&LAB_009a157a);
      }
      iVar3 = 0;
      param_1[8] = puVar4;
      if (puVar4 != (uint *)0x0) {
        local_8 = 0;
        if (*puVar1 == 0) {
          return local_c;
        }
        while (local_c = FUN_009a15aa(param_2), -1 < local_c) {
          uVar2 = *(ushort *)(param_1[8] + iVar3 + 8);
          if (uVar2 < *(ushort *)(param_1 + 5)) {
            *(uint *)(param_1[8] + iVar3 + 0x10) = (uint)uVar2 * 0x30 + param_1[6];
          }
          local_8 = local_8 + 1;
          iVar3 = iVar3 + 0x14;
          if ((int)(uint)*puVar1 <= local_8) {
            return local_c;
          }
        }
        goto LAB_009a0e1b;
      }
    }
    local_c = -0x7ff8fff2;
  }
LAB_009a0e1b:
  (**(code **)*param_1)(1);
  return local_c;
}

