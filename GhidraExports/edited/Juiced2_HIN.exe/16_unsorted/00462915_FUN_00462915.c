// FUN_00462915 at 00462915

void __fastcall FUN_00462915(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 extraout_ECX;
  int local_a4;
  int *local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  char local_8c [132];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_a0 = (int *)(param_1 + 0x77c);
  local_98 = param_1;
  if (*local_a0 == 0) {
    local_90 = 0;
    iVar1 = FUN_00457ee7();
    if (iVar1 == 0) {
      FUN_00462b88();
      FUN_00570730(extraout_ECX,local_8c,"physics\\%s.txt");
      (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_94,local_8c,0);
      FUN_0042a213();
    }
    else {
      piVar2 = (int *)FUN_004012fd();
      piVar2 = FUN_00639400(*(int **)(*piVar2 + 0x10),&local_a4,(char *)&PTR_s__0071f3d8,0,2,3);
      (*(code *)**(undefined4 **)*piVar2)(&local_9c,"scripts\\physics.txt",0);
      FUN_0042a213();
      if (local_9c != 0) {
        FUN_0056f0d0();
        local_9c = 0;
      }
      FUN_0040c332(&local_a4);
    }
    if (local_94 != 0) {
      FUN_0056f0d0();
    }
    if (local_90 != 0) {
      piVar2 = &local_90;
      pcVar3 = FUN_00462b88();
      FUN_0064bc00(&local_98,pcVar3,piVar2);
      FUN_0042a213();
      if (local_98 != 0) {
        FUN_0056f0d0();
      }
      FUN_0056f0d0();
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

