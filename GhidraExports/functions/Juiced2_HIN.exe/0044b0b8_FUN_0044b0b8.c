// FUN_0044b0b8 at 0044b0b8

void __fastcall FUN_0044b0b8(int param_1)

{
  uint uVar1;
  void *this;
  int iVar2;
  undefined4 local_84;
  void *local_80;
  void *local_7c;
  int local_78;
  int local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_5c;
  int local_58;
  void *local_54;
  undefined1 local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_84;
  local_6c = 0;
  local_70 = 0;
  local_68 = 0;
  local_78 = *(int *)(DAT_007a08e8 + 0x48);
  local_74 = param_1;
  FUN_0045367d();
  this = (void *)((*(int **)(local_78 + 0x28))[1] - **(int **)(local_78 + 0x28));
  local_80 = (void *)0x0;
  if (0 < (int)((uint)this & 0xfffffffc)) {
    local_84 = 0xffba1515;
    iVar2 = param_1;
    do {
      FUN_00407d83(this,(int)*(float *)(DAT_007992b4 + 0xc),(int)local_50);
      local_7c = (void *)((int)local_80 + 1);
      local_5c = FUN_0044aeeb(*(void **)(iVar2 + 8),"Target",(int)local_7c);
      if ((int)*(float *)(DAT_007992b4 + 0xc) == -1) {
        FUN_00564870(local_5c,-1);
        iVar2 = local_74;
      }
      else {
        FUN_00564960();
      }
      FUN_0043346a(local_84);
      local_58 = FUN_0044aeeb(*(void **)(iVar2 + 8),"Score",(int)local_7c);
      FUN_00564960();
      FUN_00564d80();
      iVar2 = *(int *)(param_1 + 0x3c);
      local_54 = local_80;
      if (*(int *)(param_1 + 0x38) == iVar2 * 0x20 + *(int *)(param_1 + 0x34)) {
        uVar1 = ((uint)(iVar2 * 3) >> 1) + 1;
        if (iVar2 == 0) {
          uVar1 = 1;
        }
        FUN_00453e56(uVar1);
      }
      iVar2 = *(int *)(param_1 + 0x38);
      *(int *)(param_1 + 0x38) = iVar2 + 0x20;
      if (iVar2 != 0) {
        FUN_00453ba1();
        *(int *)(iVar2 + 0x14) = local_5c;
        *(int *)(iVar2 + 0x18) = local_58;
        *(void **)(iVar2 + 0x1c) = local_80;
      }
      local_80 = local_7c;
      this = local_7c;
      iVar2 = local_74;
    } while ((int)local_7c < (*(int **)(local_78 + 0x28))[1] - **(int **)(local_78 + 0x28) >> 2);
    if (local_70 != 0) {
      FUN_0056e3b0(local_70);
    }
  }
  __security_check_cookie(local_c ^ (uint)&local_84);
  return;
}

