// FUN_004f6b44 at 004f6b44

void FUN_004f6b44(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  void *extraout_ECX;
  void *extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar5;
  undefined4 uVar6;
  uint local_34 [4];
  float local_24;
  int local_20;
  char local_1c [16];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if (((*(int *)(DAT_007a08e8 + 0x41c) == 6) || (*(int *)(DAT_007a08e8 + 0x41c) == 0xb)) &&
     (0.0 < (float)param_1[0x1f])) {
    FUN_0040c3c2(local_34);
    iVar2 = DAT_007a08e8;
    local_24 = (float)param_1[0x1f];
    iVar5 = (int)local_24;
    pvVar4 = extraout_ECX;
    if ((*(int *)(DAT_007a08e8 + 0x48) != 0) &&
       (iVar1 = FUN_0040182e(), pvVar4 = extraout_ECX_00, iVar1 == 0)) {
      param_1[0x1f] = (int)(local_24 - *(float *)(*(int *)(iVar2 + 4) + 0x24));
    }
    local_24 = (float)(int)(float)param_1[0x1f];
    if ((float)param_1[0x1f] < 0.0) {
      local_24 = -NAN;
    }
    FUN_00650410(pvVar4,1);
    *(undefined4 *)(*(int *)(param_1[0xb] + 0x1a8) + 0x1088) = 0x3f800000;
    if ((float)iVar5 != local_24) {
      local_20 = 0;
      iVar2 = FUN_004f61f2((int)DAT_007992a4);
      if (0 < iVar2) {
        do {
          piVar3 = (int *)FUN_004f6235(DAT_007992a4,local_20);
          if ((*piVar3 == *param_1) || (*(int *)(DAT_007992a8 + 0x34) != 0)) {
            if (local_24 == -NAN) {
              FUN_0040c480(local_34);
              uVar6 = 4;
              iVar2 = 1;
              pvVar4 = (void *)FUN_00409944(local_20);
              FUN_0044ec58(pvVar4,iVar2,uVar6);
              FUN_004f1a45(*(int *)(param_1[4] + 8) * 0x78 + 4 + DAT_007992b8,(undefined1 *)0x4f,1,
                           DAT_0078f290);
              FUN_00417e61(*param_1,(int)local_34,1);
            }
            else {
              FUN_0040c480(local_34);
              FUN_00570730(extraout_ECX_01,local_1c," %d");
              FUN_0040c4c2(local_34);
              uVar6 = 1;
              iVar2 = 1;
              pvVar4 = (void *)FUN_00409944(local_20);
              FUN_0044ec58(pvVar4,iVar2,uVar6);
            }
          }
          local_20 = local_20 + 1;
          iVar2 = FUN_004f61f2((int)DAT_007992a4);
        } while (local_20 < iVar2);
      }
    }
    if (local_34[0] != 0) {
      FUN_0056e3b0(local_34[0]);
    }
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

