// FUN_009852b7 at 009852b7

/* WARNING: Type propagation algorithm not settling */

void FUN_009852b7(void)

{
  undefined4 uVar1;
  int iVar2;
  short in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined1 local_24c [512];
  undefined4 local_4c;
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  uint local_30 [3];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [20];
  uint local_8;
  
  uVar1 = in_stack_00000038;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_40 = in_stack_0000002c;
  local_34 = in_stack_00000030;
  local_20 = in_stack_00000040;
  local_4c = 0;
  iVar2 = FUN_0097f446(0x580,local_30 + 2);
  if (-1 < iVar2) {
    local_30[1] = 0x417;
    local_3c = FUN_00973cfe(1);
    local_30[0] = (uint)(in_stack_00000020 != 0);
    iVar2 = FUN_005382d7(0xfc,0x58017,local_44,0);
    if (-1 < iVar2) {
      FUN_0097f71f(local_1c);
      iVar2 = FUN_008d9a82(local_40,0x580,local_30[2],2,local_34,in_stack_00000034,0,0,uVar1,
                           in_stack_0000003c,local_20,in_stack_00000044,0,&local_38);
      if (-1 < iVar2) {
        local_24 = in_stack_0000003c;
        FUN_004df916(&stack0x00000004);
        FUN_004df916(&stack0x00000008);
        FUN_004df916(&stack0x00000010);
        FUN_004df916(&stack0x00000018);
        FUN_004df916(&stack0x0000001c);
        FUN_004df916(&stack0x00000020);
        FUN_004df916(in_stack_00000024);
        FUN_004df916(in_stack_00000028);
        FUN_004df916(local_30 + 1);
        FUN_004df916(local_44);
        FUN_004df916(local_1c);
        FUN_004df916(&local_3c);
        FUN_004df916(local_30);
        iVar2 = FUN_0097f695(local_20,in_stack_00000044,local_30[2],2,0,local_24c,uVar1,&local_24);
        if (-1 < iVar2) {
          *(undefined4 *)(local_38 + 0x1c) = local_24;
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

