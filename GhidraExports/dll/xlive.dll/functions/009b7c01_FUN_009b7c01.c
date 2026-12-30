// FUN_009b7c01 at 009b7c01

bool __thiscall FUN_009b7c01(int param_1,undefined4 param_2,short param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  size_t local_8;
  
  if (*(uint *)(param_1 + 0x38) < 2) {
    local_10 = 0;
    local_14 = 0;
    local_18 = 0;
    local_c = 0;
    if (*(short *)(param_1 + 0x144) != 0) {
      piVar4 = (int *)(param_1 + 0x44);
      do {
        if ((*(ushort *)((int)piVar4 + 6) & 1) == 0) {
          if (*piVar4 != 0) {
            (**(code **)(*(int *)*piVar4 + 8))(param_1,0x807a100c);
            *(short *)(param_1 + 0x146) = *(short *)(param_1 + 0x146) + -1;
          }
        }
        else {
          if (local_c + 1 < (uint)*(ushort *)(param_1 + 0x144)) {
            uVar3 = (uint)*(ushort *)(piVar4 + 3);
          }
          else {
            uVar3 = *(uint *)(param_1 + 0x20);
          }
          local_8 = uVar3 - *(ushort *)(piVar4 + 1);
          if ((*(ushort *)((int)piVar4 + 6) & 2) == 0) {
            local_18 = local_18 + local_8;
          }
          uVar3 = local_14 & 0xffff;
          if (local_c != uVar3) {
            memmove((void *)(*(int *)(param_1 + 0x24) + local_10),
                    (void *)((uint)*(ushort *)(piVar4 + 1) + *(int *)(param_1 + 0x24)),local_8);
            iVar1 = *piVar4;
            iVar2 = param_1 + uVar3 * 8;
            *(ushort *)(iVar2 + 0x4a) = *(ushort *)(iVar2 + 0x4a) | 1;
            *(int *)(iVar2 + 0x44) = iVar1;
            *(undefined2 *)(param_1 + 0x48 + uVar3 * 8) = (undefined2)local_10;
            *(ushort *)(iVar2 + 0x4a) =
                 (*(ushort *)((int)piVar4 + 6) ^ *(ushort *)(iVar2 + 0x4a)) & 2 ^
                 *(ushort *)(iVar2 + 0x4a);
          }
          local_10 = local_10 + local_8;
          local_14 = local_14 + 1;
        }
        local_c = local_c + 1;
        piVar4 = piVar4 + 2;
      } while (local_c < *(ushort *)(param_1 + 0x144));
    }
    *(undefined2 *)(param_1 + 0x144) = (undefined2)local_14;
    *(int *)(param_1 + 0x20) = local_10;
    iVar2 = local_18;
  }
  else {
    iVar2 = ((uint)**(ushort **)(param_1 + 0x1c) - *(int *)(param_1 + 0x18)) + 2;
  }
  iVar2 = FUN_009b7599(*(undefined4 *)(param_1 + 0x1c),iVar2,param_2,param_4,
                       0x4f0 - *(int *)(param_1 + 0x20),&local_1c);
  *(short *)(param_1 + 0x14a) = param_3 + 1;
  *(int *)(param_1 + 0x18) = iVar2;
  return local_1c == iVar2;
}

