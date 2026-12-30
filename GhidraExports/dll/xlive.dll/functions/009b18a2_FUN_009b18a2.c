// FUN_009b18a2 at 009b18a2

undefined4 __thiscall FUN_009b18a2(int param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  int local_18;
  undefined4 local_14;
  uint local_10;
  undefined2 local_c;
  int local_8;
  
  local_18 = 0;
  local_14 = 0;
  if ((((*(int *)(param_1 + 0x84) == 10) ||
       (local_8 = param_1, iVar1 = FUN_009b711f(*(undefined1 *)(*(int *)(param_2 + 0x28) + 2)),
       iVar1 != 1)) ||
      (iVar1 = FUN_009b15e5(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c)),
      iVar1 == 0)) ||
     (((iVar1 = FUN_009b2a6e(), iVar1 != 1 ||
       (0x10 < (ushort)(*(short *)(local_18 + 5) << 8 | (ushort)*(byte *)(local_18 + 6)))) ||
      ((60000 < (ushort)(*(short *)(local_18 + 7) << 8 | (ushort)*(byte *)(local_18 + 8)) ||
       ((ushort)(*(short *)(local_18 + 7) << 8 | (ushort)*(byte *)(local_18 + 8)) <
        (ushort)(*(short *)(local_18 + 5) << 8 | (ushort)*(byte *)(local_18 + 6)))))))) {
LAB_009b19f8:
    uVar2 = 0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x24);
    EnterCriticalSection(lpCriticalSection);
    puVar4 = (uint *)(param_1 + 0x88);
    puVar3 = (uint *)(-(uint)((uint *)*puVar4 != puVar4) & *puVar4);
    local_18 = *(int *)(param_2 + 0x14);
    local_14 = CONCAT22(local_14._2_2_,*(undefined2 *)(param_2 + 0x12));
    do {
      if (puVar3 == (uint *)0x0) break;
      local_10 = puVar3[3];
      local_c = *(undefined2 *)((int)puVar3 + 10);
      iVar1 = FUN_009b1570(&local_18,&local_10);
      if (iVar1 != 0) {
        LeaveCriticalSection(lpCriticalSection);
        goto LAB_009b19f8;
      }
      puVar3 = (uint *)*puVar3;
    } while (puVar3 != puVar4);
    *(int *)(local_8 + 0x84) = *(int *)(local_8 + 0x84) + 1;
    puVar3 = (uint *)(param_2 + 8);
    *puVar3 = (uint)puVar4;
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x8c);
    **(int **)(param_1 + 0x8c) = (int)puVar3;
    *(uint **)(param_1 + 0x8c) = puVar3;
    LeaveCriticalSection(lpCriticalSection);
    uVar2 = 1;
  }
  return uVar2;
}

