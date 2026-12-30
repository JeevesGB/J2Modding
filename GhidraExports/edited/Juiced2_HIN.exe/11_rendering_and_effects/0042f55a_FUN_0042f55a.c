// FUN_0042f55a at 0042f55a

void __thiscall
FUN_0042f55a(void *this,int param_1,undefined4 param_2,int param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined1 local_9c [4];
  undefined4 local_98;
  int local_94 [9];
  undefined1 local_70 [4];
  undefined4 local_6c;
  int local_68 [9];
  int local_44;
  undefined1 local_40 [4];
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_3c = param_2;
  local_38 = param_3;
  local_98 = 0;
  local_94[0] = 0;
  FUN_00570730(this,local_2c,"physics\\%s.txt");
  (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_34,local_2c,0);
  local_30 = 0;
  if ((this != (void *)0x0) && (*(char *)this != '\0')) {
    FUN_00570730(extraout_ECX,local_2c,"%s_ocd.ocd");
    piVar2 = FUN_004088a9();
    (*(code *)**(undefined4 **)*piVar2)(&local_44,local_2c,0);
    FUN_0042a213();
    if (local_44 != 0) {
      FUN_0056f0d0();
    }
  }
  local_6c = 0;
  local_68[0] = 0;
  iVar1 = *(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x1c) == iVar1 * 0x2c + *(int *)(param_1 + 0x18)) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_00431e0e(uVar3);
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x1c) = iVar1 + 0x2c;
  if (iVar1 != 0) {
    FUN_00431cfc();
  }
  FUN_0042a200(local_68);
  FUN_0042a1e1((int)local_70);
  FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_40,0);
  FUN_00431ba0();
  FUN_0042a1e1((int)local_40);
  FUN_00653120((char *)&local_38,local_38,&local_34);
  FUN_0042a213();
  if (local_38 != 0) {
    FUN_0056f0d0();
  }
  if (local_30 != 0) {
    FUN_00654590(*(int **)(*(int *)(param_1 + 0x1c) + -0x24));
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + -0x20) = *param_4;
  *(undefined4 *)(iVar1 + -0x1c) = param_4[1];
  *(undefined4 *)(iVar1 + -0x18) = param_4[2];
  *(undefined4 *)(iVar1 + -0x10) = *param_5;
  *(undefined4 *)(iVar1 + -0xc) = param_5[1];
  *(undefined4 *)(iVar1 + -8) = param_5[2];
  if (local_30 != 0) {
    FUN_0056f0d0();
  }
  if (local_34 != 0) {
    FUN_0056f0d0();
    local_34 = 0;
  }
  FUN_0042a200(local_94);
  FUN_0042a1e1((int)local_9c);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

