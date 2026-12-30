// FUN_0095ba5a at 0095ba5a

int __thiscall FUN_0095ba5a(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00939025(param_2,param_1 + 0x1c);
  uVar1 = *(uint *)(param_3 + 8);
  if ((int)uVar1 < 1) {
    local_c = 0;
  }
  else {
    uVar4 = -(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0xc);
    puVar2 = (uint *)FUN_00936e15(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
    if (puVar2 == (uint *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      puVar5 = puVar2 + 1;
      *puVar2 = uVar1;
      _vector_constructor_iterator_(puVar5,0xc,uVar1,(_func_void_ptr_void_ptr *)&LAB_009530df);
    }
    *(uint **)(param_1 + 0x10) = puVar5;
    if (puVar5 != (uint *)0x0) {
      iVar3 = FUN_00936e15(uVar1 << 2);
      *(int *)(param_1 + 0x14) = iVar3;
      if (iVar3 != 0) {
        uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x14 >> 0x20) != 0) |
                (uint)((ulonglong)uVar1 * 0x14);
        puVar2 = (uint *)FUN_00936e15(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
        if (puVar2 == (uint *)0x0) {
          puVar5 = (uint *)0x0;
        }
        else {
          puVar5 = puVar2 + 1;
          *puVar2 = uVar1;
          _vector_constructor_iterator_(puVar5,0x14,uVar1,(_func_void_ptr_void_ptr *)&LAB_004ffdcb);
        }
        *(uint **)(param_1 + 0x18) = puVar5;
        if (puVar5 != (uint *)0x0) {
          local_10 = 0;
          if (0 < (int)uVar1) {
            local_8 = 0;
            local_14 = 0;
            do {
              local_c = FUN_0096b9e9(*(int *)(param_3 + 0xc) + local_8,
                                     *(int *)(param_1 + 0x10) + local_8);
              if (local_c < 0) goto LAB_0095bb28;
              iVar3 = local_10 * 4;
              *(undefined4 *)(iVar3 + *(int *)(param_1 + 0x14)) =
                   *(undefined4 *)(*(int *)(param_3 + 0x10) + iVar3);
              local_c = FUN_0095b938(*(undefined4 *)(iVar3 + *(int *)(param_1 + 0x14)),
                                     *(int *)(param_1 + 0x18) + local_14);
              if (local_c < 0) goto LAB_0095bb28;
              local_10 = local_10 + 1;
              local_14 = local_14 + 0x14;
              local_8 = local_8 + 0xc;
            } while (local_10 < (int)uVar1);
          }
          *(uint *)(param_1 + 0xc) = uVar1;
          return 0;
        }
      }
    }
    local_c = -0x7ff8fff2;
LAB_0095bb28:
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_00940037(3);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_00936e40(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_00940082(3);
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return local_c;
}

