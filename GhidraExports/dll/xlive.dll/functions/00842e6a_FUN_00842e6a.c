// FUN_00842e6a at 00842e6a

void __thiscall FUN_00842e6a(int param_1,undefined4 *param_2,u_long *param_3)

{
  u_short uVar1;
  int iVar2;
  undefined8 uVar3;
  u_long hostlong;
  undefined4 uVar4;
  undefined1 auStack_18 [3];
  char local_15;
  uint local_14;
  u_short local_10;
  u_short uStack_e;
  undefined2 local_c;
  undefined2 uStack_a;
  u_long local_8;
  uint local_4;
  
  local_4 = DAT_00a647e0 ^ (uint)auStack_18;
  if (param_3 == (u_long *)0x0) {
    FUN_0045228a();
    return;
  }
  switch(*param_2) {
  case 0:
    local_15 = (char)*param_3;
    goto LAB_00842eb6;
  case 1:
  case 2:
    uVar1 = htons((u_short)*param_3);
    local_14 = (uint)uVar1;
    iVar2 = (**(code **)(**(int **)(param_1 + 0x4188) + 8))(&local_14,2,0);
    break;
  case 3:
  case 4:
    hostlong = *param_3;
    goto LAB_00842f00;
  case 5:
  case 0xd:
    uVar3 = FUN_0084281c(*param_3,param_3[1]);
    local_14 = (uint)uVar3;
    local_10 = (u_short)((ulonglong)uVar3 >> 0x20);
    uStack_e = (u_short)((ulonglong)uVar3 >> 0x30);
    iVar2 = (**(code **)(**(int **)(param_1 + 0x4188) + 8))(&local_14,8,0);
    break;
  case 6:
    hostlong = *param_3;
LAB_00842f00:
    local_14 = htonl(hostlong);
    iVar2 = (**(code **)(**(int **)(param_1 + 0x4188) + 8))(&local_14,4,0);
    break;
  default:
    goto LAB_0084300d;
  case 0xb:
    local_15 = (char)*param_3 != '\0';
LAB_00842eb6:
    iVar2 = (**(code **)(**(int **)(param_1 + 0x4188) + 8))(&local_15,1,0);
    break;
  case 0xc:
    local_14 = *param_3;
    local_10 = (u_short)param_3[1];
    uStack_e = (u_short)(param_3[1] >> 0x10);
    local_8 = param_3[3];
    local_c = (undefined2)param_3[2];
    uStack_a = (undefined2)(param_3[2] >> 0x10);
    local_14 = htonl(local_14);
    local_10 = htons(local_10);
    uStack_e = htons(uStack_e);
    iVar2 = (**(code **)(**(int **)(param_1 + 0x4188) + 8))(&local_14,0x10,0);
    break;
  case 0xf:
    uVar4 = 0x24;
    goto LAB_00842fd0;
  case 0x10:
    uVar4 = 0x10;
    goto LAB_00842fd0;
  case 0x11:
    uVar4 = 8;
LAB_00842fd0:
    iVar2 = FUN_008428be(param_2,param_3,uVar4);
  }
  if (-1 < iVar2) {
    uVar4 = FUN_00842d0a();
    *(undefined4 *)(param_1 + 0xc + *(int *)(param_1 + 0x184) * 0x18) = uVar4;
    FUN_0045228a();
    return;
  }
LAB_0084300d:
  FUN_0045228a();
  return;
}

