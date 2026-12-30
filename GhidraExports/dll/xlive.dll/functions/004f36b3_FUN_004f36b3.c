// FUN_004f36b3 at 004f36b3

uint __thiscall FUN_004f36b3(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  size_t _Size;
  uint *puVar3;
  uint uVar4;
  void *_Src;
  uint local_24;
  uint local_20;
  int local_1c;
  undefined4 local_14;
  int local_10;
  void *local_c;
  uint local_8;
  
  local_24 = 0;
  local_20 = 0;
  local_c = (void *)0x0;
  local_14 = 0;
  uVar1 = FUN_004f2b1c(param_3,&local_24);
  if (-1 < (int)uVar1) {
    iVar2 = FUN_004f29f6(param_3);
    local_1c = FUN_004f0f3b(*(int *)(param_1 + 0x48) + local_24,local_20 >> 2);
    if (iVar2 != local_1c) {
      uVar1 = local_24 & 0xfffff000;
      local_8 = uVar1;
      if (((local_20 - 1) + local_24 & 0xfffff000) == uVar1) {
        local_c = (void *)FUN_00543191(0x1000);
        uVar4 = 0;
        if (local_c == (void *)0x0) {
          uVar1 = 0x8007000e;
          goto LAB_004f3843;
        }
        if (*(int *)(param_1 + 0x58) != 0) {
          iVar2 = *(int *)(param_1 + 0x40);
          local_10 = 0;
          puVar3 = (uint *)(iVar2 + 0xc);
          do {
            if ((*puVar3 <= uVar1) &&
               (uVar1 = local_8,
               local_8 < (uint)(*(int *)(iVar2 + local_10 + 0xc) + *(int *)(iVar2 + local_10 + 8))))
            {
              iVar2 = uVar4 * 0x28 + iVar2;
              if (iVar2 != 0) {
                _Src = (void *)(((*(int *)(iVar2 + 0x14) + *(int *)(param_1 + 0x18)) -
                                *(int *)(iVar2 + 0xc)) + local_8);
                _Size = (*(int *)(iVar2 + 0x10) - local_8) + *(int *)(iVar2 + 0xc);
                if (0xfff < _Size) {
                  _Size = 0x1000;
                }
                memcpy(local_c,_Src,_Size);
                if (*(int *)(param_1 + 0x44) != 0) {
                  if (local_8 != *(uint *)(iVar2 + 0xc)) {
                    local_14 = *(undefined4 *)((int)_Src + -4);
                  }
                  uVar1 = FUN_004f2585(0);
                  if (((int)uVar1 < 0) ||
                     (uVar1 = FUN_004f2624(local_8,local_c,local_14), (int)uVar1 < 0))
                  goto LAB_004f3843;
                }
                uVar1 = FUN_004f3568(*(int *)(param_1 + 0x48) + local_24,
                                     (local_24 & 0xfff) + (int)local_c,local_20,param_4);
                if (-1 < (int)uVar1) {
                  FUN_004f28ff(param_3,local_1c);
                }
                goto LAB_004f3843;
              }
              break;
            }
            local_10 = local_10 + 0x28;
            uVar4 = uVar4 + 1;
            puVar3 = puVar3 + 10;
          } while (uVar4 < *(uint *)(param_1 + 0x58));
        }
      }
      uVar1 = DAT_00a62970 & 0x80049303 | DAT_00a6296c & 8;
    }
  }
LAB_004f3843:
  FUN_005431b5(local_c);
  return uVar1;
}

