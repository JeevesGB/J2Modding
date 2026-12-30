// FUN_0095c79f at 0095c79f

undefined4 __fastcall FUN_0095c79f(float param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float local_c;
  float local_8;
  
  local_c = param_1;
  local_8 = param_1;
  FUN_00957350(&local_c,&local_8);
  iVar1 = *(int *)((int)param_1 + 200);
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar5 = 1;
    uVar3 = *(undefined4 *)
             ((*(int *)((int)param_1 + 0xcc) % *(int *)((int)param_1 + 0xc4)) * 0x14 +
             *(int *)((int)param_1 + 0xc0));
    iVar4 = (*(int *)((int)param_1 + 0xcc) % *(int *)((int)param_1 + 0xc4)) * 0x14;
    if (*(int *)((int)param_1 + 0xa4) == 0) {
      fVar2 = local_8 - *(float *)((int)param_1 + 0x98);
      local_8 = *(float *)(iVar4 + 8 + *(int *)((int)param_1 + 0xc0)) +
                *(float *)((int)param_1 + 0x54);
      if (1 < iVar1) {
        do {
          local_8 = *(float *)(((*(int *)((int)param_1 + 0xcc) + iVar5) %
                               *(int *)((int)param_1 + 0xc4)) * 0x14 + 8 +
                              *(int *)((int)param_1 + 0xc0)) + local_8;
          if (fVar2 - *(float *)((int)param_1 + 0x90) < local_8) {
            return uVar3;
          }
          local_8 = *(float *)((int)param_1 + 0x54) + local_8;
          uVar3 = *(undefined4 *)
                   (((*(int *)((int)param_1 + 0xcc) + iVar5) % *(int *)((int)param_1 + 0xc4)) * 0x14
                   + *(int *)((int)param_1 + 0xc0));
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar1);
      }
    }
    else {
      local_8 = *(float *)(*(int *)((int)param_1 + 0xc0) + 4 + iVar4) +
                *(float *)((int)param_1 + 0x58);
      if (1 < iVar1) {
        do {
          local_8 = *(float *)(*(int *)((int)param_1 + 0xc0) + 4 +
                              ((*(int *)((int)param_1 + 0xcc) + iVar5) %
                              *(int *)((int)param_1 + 0xc4)) * 0x14) + local_8;
          if ((local_c - *(float *)((int)param_1 + 0x94)) - *(float *)((int)param_1 + 0x8c) <
              local_8) {
            return uVar3;
          }
          local_8 = *(float *)((int)param_1 + 0x58) + local_8;
          uVar3 = *(undefined4 *)
                   (((*(int *)((int)param_1 + 0xcc) + iVar5) % *(int *)((int)param_1 + 0xc4)) * 0x14
                   + *(int *)((int)param_1 + 0xc0));
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar1);
      }
    }
  }
  return uVar3;
}

