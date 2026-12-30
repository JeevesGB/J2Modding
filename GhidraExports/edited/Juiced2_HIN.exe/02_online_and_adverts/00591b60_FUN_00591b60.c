// FUN_00591b60 at 00591b60

void FUN_00591b60(void)

{
  int iVar1;
  undefined4 *unaff_ESI;
  int iVar2;
  undefined4 uVar3;
  uint local_a0;
  int local_9c;
  undefined2 local_96;
  undefined2 local_94;
  undefined2 local_92;
  undefined2 local_90;
  undefined2 local_8c;
  undefined4 local_8a;
  undefined4 local_86;
  undefined4 local_4a;
  undefined4 local_46;
  undefined4 local_8;
  
  if ((unaff_ESI[4] != 0) && (local_a0 = 0, unaff_ESI[0x48] != 0)) {
    iVar2 = 0;
    do {
      Ordinal_5314(0,*(undefined4 *)(unaff_ESI[0x46] + 4 + iVar2),
                   *(undefined4 *)(unaff_ESI[0x46] + 8 + iVar2),&local_9c);
      if (*(int *)((int)*unaff_ESI + 0x34) == 0) {
        if (local_9c == 0) {
          iVar1 = unaff_ESI[0x46] + iVar2;
          if (*(int *)(unaff_ESI[0x46] + 0x50 + iVar2) != 0) {
            local_8 = 0;
            goto LAB_00591bec;
          }
        }
        else {
          iVar1 = unaff_ESI[0x46] + iVar2;
          if (*(int *)(iVar1 + 0x50) == 0) {
            local_8 = 1;
LAB_00591bec:
            local_94 = *(undefined2 *)(unaff_ESI + 1);
            local_8a = unaff_ESI[6];
            local_86 = unaff_ESI[7];
            local_96 = 0;
            local_92 = 0xffff;
            local_90 = 0xffff;
            local_8c = 2;
            local_4a = *(undefined4 *)(iVar1 + 4);
            local_46 = *(undefined4 *)(iVar1 + 8);
            FUN_00585a90((void *)*unaff_ESI,*(short *)(iVar1 + 0x48),0x94,1);
          }
        }
      }
      *(int *)(unaff_ESI[0x46] + 0x50 + iVar2) = local_9c;
      iVar1 = unaff_ESI[0x46] + iVar2;
      if (unaff_ESI[2] != 0) {
        if ((*(int *)(iVar1 + 0x50) == 0) && (*(int *)(iVar1 + 0x54) == 0)) {
          uVar3 = *(undefined4 *)(iVar1 + 0x4c);
        }
        else {
          uVar3 = 0xffffffff;
        }
        (**(code **)(*(int *)unaff_ESI[2] + 0x48))
                  ((int *)unaff_ESI[2],*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),0,uVar3
                  );
      }
      local_a0 = local_a0 + 1;
      iVar2 = iVar2 + 0x58;
    } while (local_a0 < (uint)unaff_ESI[0x48]);
  }
  return;
}

