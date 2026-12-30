// FUN_0044c031 at 0044c031

void __fastcall FUN_0044c031(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  void *this;
  void *this_00;
  void *this_01;
  void *this_02;
  undefined4 extraout_ECX;
  undefined1 auStack_8c [4];
  int local_88;
  int *local_84;
  int local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined1 local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_8c;
  local_7c = 0;
  local_80 = 0;
  local_78 = 0;
  local_88 = *(int *)(DAT_007a08e8 + 0x48);
  local_84 = (int *)(param_1 + 0x34);
  FUN_004536b0();
  FUN_00407d83(this,(int)*(float *)(DAT_007992b4 + 0xc),(int)local_50);
  local_6c = FUN_0044aeeb(*(void **)(param_1 + 8),"Score1",-1);
  FUN_00564960();
  FUN_00407d83(this_00,(int)*(float *)(DAT_007992b4 + 0xc),(int)local_50);
  local_60 = FUN_0044aeeb(*(void **)(param_1 + 8),"Score2",-1);
  FUN_00564960();
  FUN_00407d83(this_01,(int)*(float *)(DAT_007992b4 + 0xc),(int)local_50);
  local_68 = FUN_0044aeeb(*(void **)(param_1 + 8),"Multiplier1",-1);
  FUN_00564960();
  FUN_00407d83(this_02,(int)*(float *)(DAT_007992b4 + 0xc),(int)local_50);
  local_5c = FUN_0044aeeb(*(void **)(param_1 + 8),"Multiplier2",-1);
  FUN_00564960();
  local_64 = FUN_0044aeeb(*(void **)(param_1 + 8),"PlayerCharacter1",-1);
  iVar2 = FUN_0044aeeb(*(void **)(param_1 + 8),"PlayerCharacter2",-1);
  local_58 = iVar2;
  iVar3 = FUN_0041c36f(extraout_ECX,0);
  piVar4 = (int *)FUN_004f457d(*(void **)(*(int *)(*(int *)(*(int *)(*(int *)(iVar3 + 0xc) + 0x274)
                                                           + 0x10) + 8) * 0x78 + 0xc + DAT_007992b8)
                               ,&local_88);
  iVar1 = local_64;
  FUN_00548490(local_64,piVar4);
  FUN_0040c61c(&local_88);
  iVar3 = DAT_007a08e8;
  *(ushort *)(iVar1 + 0x7c) = *(ushort *)(iVar1 + 0x7c) | 0x20;
  iVar3 = FUN_004154ab(*(int *)(iVar3 + 0x3a4),0);
  iVar3 = (1 - **(int **)(iVar3 + 0x274)) * 0x80 + DAT_007992a4;
  if (*(int *)(iVar3 + 0x34) != 0) {
    piVar4 = (int *)FUN_004f457d(*(void **)(*(int *)(*(int *)(iVar3 + 0x18) + 8) * 0x78 + 0xc +
                                           DAT_007992b8),&local_88);
    FUN_00548490(iVar2,piVar4);
    FUN_0040c61c(&local_88);
    piVar4 = local_84;
    *(ushort *)(iVar2 + 0x7c) = *(ushort *)(iVar2 + 0x7c) | 0x20;
    iVar3 = local_84[2];
    local_54 = 0;
    if (local_84[1] == iVar3 * 0x30 + *local_84) {
      uVar5 = ((uint)(iVar3 * 3) >> 1) + 1;
      if (iVar3 == 0) {
        uVar5 = 1;
      }
      FUN_00453f9e(uVar5);
    }
    iVar3 = piVar4[1];
    piVar4[1] = iVar3 + 0x30;
    if (iVar3 != 0) {
      FUN_004539c1();
    }
  }
  if (local_80 != 0) {
    FUN_0056e3b0(local_80);
  }
  __security_check_cookie(local_c ^ (uint)auStack_8c);
  return;
}

