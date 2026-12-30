// FUN_0044b4f5 at 0044b4f5

/* WARNING: Removing unreachable block (ram,0x0044b68a) */

void __fastcall FUN_0044b4f5(int param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  void *this;
  void *this_00;
  int local_50;
  undefined1 local_4c [68];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar1 = *(int *)(DAT_007a08e8 + 0x48);
  FUN_0045372a();
  piVar2 = *(int **)(iVar1 + 0x28);
  this = (void *)(piVar2[1] - *piVar2);
  if (0 < (int)((uint)this & 0xfffffffc)) {
    local_50 = 1;
    do {
      FUN_00407d83(this,(int)*(float *)(DAT_007992b4 + 0xc),(int)local_4c);
      iVar4 = FUN_0044aeeb(*(void **)(param_1 + 8),"Target",local_50);
      if ((int)*(float *)(DAT_007992b4 + 0xc) == -1) {
        FUN_00564870(iVar4,-1);
      }
      else {
        FUN_00564960();
      }
      FUN_0044aeeb(*(void **)(param_1 + 8),"Score",local_50);
      FUN_00564960();
      FUN_0044aeeb(*(void **)(param_1 + 8),"PositionNumText",local_50);
      FUN_00564960();
      FUN_00407d83(this_00,*(int *)(DAT_007992a4 + 4),(int)local_4c);
      FUN_0044aeeb(*(void **)(param_1 + 8),"Racers_Numbers",local_50);
      FUN_00564960();
      iVar4 = *(int *)(param_1 + 0x3c);
      if (*(int *)(param_1 + 0x38) == iVar4 * 0x2c + *(int *)(param_1 + 0x34)) {
        uVar5 = ((uint)(iVar4 * 3) >> 1) + 1;
        if (iVar4 == 0) {
          uVar5 = 1;
        }
        FUN_004540cf(uVar5);
      }
      iVar4 = *(int *)(param_1 + 0x38);
      *(int *)(param_1 + 0x38) = iVar4 + 0x2c;
      if (iVar4 != 0) {
        FUN_004539f9();
      }
      piVar2 = *(int **)(iVar1 + 0x28);
      this = (void *)(piVar2[1] - *piVar2 >> 2);
      bVar3 = local_50 < (int)this;
      local_50 = local_50 + 1;
    } while (bVar3);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

