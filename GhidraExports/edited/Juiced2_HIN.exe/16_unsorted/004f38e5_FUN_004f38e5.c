// FUN_004f38e5 at 004f38e5

void __thiscall FUN_004f38e5(void *this,int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_4c;
  int local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  char local_35;
  uint local_34;
  char local_2d;
  uint local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_34 = 0;
  local_48 = 0;
  local_44 = this;
  iVar1 = (**(code **)(**(int **)this + 0x40))();
  if (iVar1 == 0) {
    local_48 = (**(code **)(**(int **)this + 0x38))();
  }
  local_4c = 1;
  (**(code **)(**(int **)this + 0x20))(&local_4c,2);
  local_3c = 0;
  local_40 = 0;
  FUN_0042a213();
  local_2c = (uint)param_1[9] >> 7 & 1;
  FUN_0063f760(&local_2c);
  FUN_005701c0(local_28,(char *)param_1[1],0x20);
  (**(code **)(**(int **)this + 0x20))(local_28,0x20);
  FUN_005701c0(local_28,(char *)param_1[2],0x20);
  (**(code **)(**(int **)this + 0x20))(local_28,0x20);
  FUN_005701c0(local_28,(char *)param_1[3],0x20);
  (**(code **)(**(int **)this + 0x20))(local_28,0x20);
  FUN_005701c0(local_28,(char *)param_1[4],0x20);
  (**(code **)(**(int **)this + 0x20))(local_28,0x20);
  FUN_0063fc40();
  local_2c = (param_1[9] << 0x19) >> 0x1c;
  FUN_0063f760(&local_2c);
  local_35 = (char)((char)param_1[10] << 3) >> 3;
  (**(code **)(**(int **)this + 0x20))(&local_35,1);
  (**(code **)(**(int **)this + 0x20))(param_1 + 0xc,0xf);
  FUN_0063f760(param_1 + 0x10);
  local_2c = (param_1[9] << 0x1d) >> 0x1d;
  FUN_0063f760(&local_2c);
  (**(code **)(**(int **)this + 0x20))(param_1 + 0x42,4);
  (**(code **)(**(int **)this + 0x20))(param_1 + 0x43,4);
  (**(code **)(*(int *)param_1[0x44] + 0x28))(&local_40);
  FUN_0049576c();
  FUN_006756f0(param_1 + 0x52);
  local_2c = (param_1[9] << 0x15) >> 0x1d;
  FUN_0063f760(&local_2c);
  if (param_2 == 0) {
    local_2c = 0;
    local_34 = 1;
    local_2d = '\0';
    if (*param_1 != 0) goto LAB_004f3aa4;
  }
  local_2d = '\x01';
LAB_004f3aa4:
  if (((local_34 & 1) != 0) && (local_2c != 0)) {
    FUN_0056f0d0();
  }
  local_34 = (uint)(local_2d == '\0');
  FUN_0063f760(&local_34);
  puVar2 = local_44;
  if (local_34 != 0) {
    local_34 = (**(code **)(*(int *)*param_1 + 0x3c))();
    FUN_0063f760(&local_34);
    (**(code **)(*(int *)*param_1 + 0x28))(0);
    puVar2 = local_44;
    (**(code **)(*(int *)*local_44 + 0x20))(*(undefined4 *)(*param_1 + 0xc),local_34);
  }
  iVar1 = (**(code **)(*(int *)*puVar2 + 0x40))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*(int *)*puVar2 + 0x38))();
    local_2c = iVar1 - local_48;
    (**(code **)(*(int *)*puVar2 + 0x20))(&local_2c,4);
  }
  FUN_00418b4b();
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

