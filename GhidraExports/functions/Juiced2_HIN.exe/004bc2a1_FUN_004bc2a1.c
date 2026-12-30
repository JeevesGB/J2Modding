// FUN_004bc2a1 at 004bc2a1

void __fastcall FUN_004bc2a1(int param_1)

{
  void *this;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  ulonglong uVar6;
  undefined4 in_stack_ffffff88;
  int iVar7;
  int *local_54;
  float local_50;
  float local_4c;
  float local_48;
  int iStack_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_54;
  uVar1 = FUN_0056a1a0("DRIVERMENU",0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = FUN_0056a1a0("DATE",0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  iVar2 = FUN_004a99a3();
  FUN_004ab0c0(iVar2);
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x194);
  iVar7 = *(int *)(*(int *)(param_1 + 0xc) + 400);
  iVar3 = FUN_004a99a3();
  uVar6 = FUN_006bc496();
  local_54 = *(int **)(*(int *)(iVar3 + 0x68) + -4 + ((iVar2 - iVar7 >> 2) - (int)uVar6) * 4);
  FUN_0040ac79("DNAStrand_DriverBank");
  FUN_0040ad0d("DNAStrand_DriverBank");
  piVar4 = FUN_00571db0();
  puVar5 = (undefined4 *)FUN_0056e300(0x490,0x10,0,0,piVar4);
  if (puVar5 != (undefined4 *)0x0) {
    iVar7 = 0;
    iVar2 = local_54[0x45];
    if (iVar2 != 0) {
      FUN_0056f0c0();
    }
    FUN_0049593f(puVar5,*(undefined4 *)(*(int *)(DAT_007a0a7c + 8) + 8),iVar2,local_3c,local_38,
                 local_34,in_stack_ffffff88,local_50,local_4c,local_48,piVar4,iVar7);
  }
  FUN_00453954();
  FUN_0042a213();
  if (local_40 != 0) {
    FUN_0056f0d0();
  }
  FUN_00495f18(*(undefined4 *)(param_1 + 0x14),&local_3c);
  uVar6 = FUN_006bc496();
  FUN_00555530((uint)uVar6);
  FUN_004f3ee7(*(int **)(param_1 + 0x2c),local_54);
  this = *(void **)(*(int *)(DAT_007a08e8 + 0x4c) + 8);
  FUN_004fefb2(this,param_1 + 0x38,*(undefined4 **)((int)this + 8),*(int **)(param_1 + 0x2c),
               (int *)0x0,0,1);
  FUN_004fdf94(*(int **)(param_1 + 0x30),0);
  FUN_004f1a45(param_1 + 0x24,(undefined1 *)0x1,0,DAT_0078f290);
  FUN_0040ac79("DNACharacter_CreateAvatar");
  FUN_0040ad0d("DNACharacter_CreateAvatar");
  FUN_004ff12f((int *)(param_1 + 0x38),&local_50);
  *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x680) = (void *)(param_1 + 0x24);
  FUN_004152a3((void *)(param_1 + 0x24),"DNA_SelectAvatar",1,0,0);
  local_50 = (float)local_54[5];
  local_4c = (float)local_54[6];
  local_48 = (float)local_54[7];
  iStack_44 = local_54[8];
  FUN_00409a6f(extraout_ECX,local_2c);
  FUN_00564960();
  FUN_00409a8b(extraout_ECX_00,local_2c);
  iVar7 = FUN_00555d30();
  iVar2 = DAT_007a08e8;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar7 + 0x10c);
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  (**(code **)(**(int **)(iVar2 + 0x3d8) + 0x34))();
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c4);
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xa8) = uVar1;
  __security_check_cookie(local_c ^ (uint)&local_54);
  return;
}

