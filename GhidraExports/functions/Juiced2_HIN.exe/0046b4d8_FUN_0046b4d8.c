// FUN_0046b4d8 at 0046b4d8

void FUN_0046b4d8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar2;
  undefined4 extraout_ECX_02;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *local_68;
  undefined4 *local_64;
  int local_60;
  int *local_5c;
  int local_58;
  undefined1 local_54 [4];
  char local_50 [4];
  undefined1 auStack_4c [64];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_54 = (undefined1  [4])0x0;
  local_64 = param_1;
  FUN_0040c3a8();
  uVar2 = extraout_ECX;
  while( true ) {
    FUN_00570730(uVar2,local_50,"%02d_carsetup");
    puVar1 = (undefined4 *)(local_54 + 3);
    do {
      puVar3 = puVar1;
      puVar1 = (undefined4 *)((int)puVar3 + 1);
    } while (*(char *)((int)puVar3 + 1) != '\0');
    *(undefined4 *)((int)puVar3 + 1) = 0x7461642e;
    *(undefined1 *)((int)puVar3 + 5) = 0;
    (**(code **)*local_68)(&local_58,local_50,0);
    if (local_58 == 0) break;
    local_54 = (undefined1  [4])((int)local_54 + 1);
    FUN_0056f0d0();
    local_58 = 0;
    uVar2 = extraout_ECX_00;
  }
  (**(code **)*local_68)(&local_60,local_50,1);
  FUN_0046b632(local_64,&local_60);
  local_54 = (undefined1  [4])0x0;
  uVar2 = extraout_ECX_01;
  while( true ) {
    FUN_00570730(uVar2,local_50,"%02d_cardecals");
    puVar1 = (undefined4 *)(local_54 + 3);
    do {
      puVar3 = puVar1;
      puVar1 = (undefined4 *)((int)puVar3 + 1);
    } while (*(char *)((int)puVar3 + 1) != '\0');
    *(undefined4 *)((int)puVar3 + 1) = 0x7461642e;
    *(undefined1 *)((int)puVar3 + 5) = 0;
    (**(code **)*local_68)(&local_58,local_50,0);
    if (local_58 == 0) break;
    local_54 = (undefined1  [4])((int)local_54 + 1);
    FUN_0056f0d0();
    local_58 = 0;
    uVar2 = extraout_ECX_02;
  }
  (**(code **)*local_68)(&local_5c,local_50,1);
  FUN_0045f580((int)(local_64 + 1));
  piVar4 = local_5c;
  if (local_5c != (int *)0x0) {
    FUN_0056f0c0();
  }
  FUN_00480dd9(piVar4);
  if (local_5c != (int *)0x0) {
    FUN_0056f0d0();
    local_5c = (int *)0x0;
  }
  if (local_60 != 0) {
    FUN_0056f0d0();
    local_60 = 0;
  }
  FUN_0040c332((int *)&local_68);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

