// FUN_004f474c at 004f474c

void __fastcall FUN_004f474c(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  int iVar3;
  int local_58;
  undefined4 *local_54;
  int *local_50;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_00639400(*(int **)(DAT_007a08e8 + 8),(int *)&local_54,"thumbnails",0,2,3);
  FUN_00570730(extraout_ECX,local_4c,"PortraitPlayer.dx9thm");
  (**(code **)*local_54)(&local_50,local_4c,0);
  iVar3 = 1;
  uVar1 = (**(code **)(*local_50 + 0x3c))();
  FUN_0063f410(&local_58,uVar1,iVar3);
  FUN_0042a213();
  if (local_58 != 0) {
    FUN_0056f0d0();
  }
  iVar3 = *local_50;
  uVar1 = *(undefined4 *)(*param_1 + 0xc);
  uVar2 = (**(code **)(iVar3 + 0x3c))();
  (**(code **)(iVar3 + 0x14))(uVar1,uVar2);
  if (local_50 != (int *)0x0) {
    FUN_0056f0d0();
    local_50 = (int *)0x0;
  }
  FUN_0040c332((int *)&local_54);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

