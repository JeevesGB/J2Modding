// FUN_008432f7 at 008432f7

void __thiscall FUN_008432f7(int param_1,undefined4 *param_2,u_long *param_3)

{
  u_short uVar1;
  u_long uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 auStack_18 [3];
  char local_15;
  u_long local_14;
  u_short local_10;
  u_short uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  u_long uStack_8;
  uint local_4;
  
  local_4 = DAT_00a647e0 ^ (uint)auStack_18;
  switch(*param_2) {
  case 0:
    local_15 = '\0';
    iVar3 = (**(code **)(**(int **)(param_1 + 0x4188) + 4))(&local_15,1,0);
    if (-1 < iVar3) {
      if (param_3 != (u_long *)0x0) {
        *(char *)param_3 = local_15;
      }
      goto LAB_0084355c;
    }
    break;
  case 1:
  case 2:
    local_14 = 0;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x4188) + 4))(&local_14,2,0);
    if (-1 < iVar3) {
      uVar1 = ntohs((u_short)local_14);
      if (param_3 != (u_long *)0x0) {
        *(u_short *)param_3 = uVar1;
      }
      goto LAB_0084355c;
    }
    break;
  case 3:
  case 4:
    local_14 = 0;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x4188) + 4))(&local_14,4,0);
    if (iVar3 < 0) break;
    goto LAB_008433c3;
  case 5:
  case 0xd:
    local_14 = 0;
    local_10 = 0;
    uStack_e = 0;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x4188) + 4))(&local_14,8,0);
    if (-1 < iVar3) {
      uVar5 = FUN_0084281c(local_14,CONCAT22(uStack_e,local_10));
      if (param_3 != (u_long *)0x0) {
        *(undefined8 *)param_3 = uVar5;
      }
      goto LAB_0084355c;
    }
    break;
  case 6:
    local_14 = 0;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x4188) + 4))(&local_14,4,0);
    if (iVar3 < 0) {
      FUN_0045228a();
      return;
    }
LAB_008433c3:
    uVar2 = ntohl(local_14);
    if (param_3 != (u_long *)0x0) {
      *param_3 = uVar2;
    }
LAB_0084355c:
    uVar4 = FUN_00842d0a();
    *(undefined4 *)(param_1 + 0xc + *(int *)(param_1 + 0x184) * 0x18) = uVar4;
    FUN_0045228a();
    return;
  default:
    break;
  case 0xb:
    local_15 = '\0';
    iVar3 = (**(code **)(**(int **)(param_1 + 0x4188) + 4))(&local_15,1,0);
    if (-1 < iVar3) {
      if (param_3 != (u_long *)0x0) {
        *(bool *)param_3 = local_15 != '\0';
      }
      goto LAB_0084355c;
    }
    break;
  case 0xc:
    iVar3 = (**(code **)(**(int **)(param_1 + 0x4188) + 4))(&local_14,0x10,0);
    if (-1 < iVar3) {
      local_14 = ntohl(local_14);
      local_10 = ntohs(local_10);
      uStack_e = ntohs(uStack_e);
      if (param_3 != (u_long *)0x0) {
        *param_3 = local_14;
        param_3[1] = CONCAT22(uStack_e,local_10);
        param_3[2] = CONCAT22(uStack_a,uStack_c);
        param_3[3] = uStack_8;
      }
      goto LAB_0084355c;
    }
    break;
  case 0xf:
    iVar3 = FUN_0084293f(param_3,0x24);
    if (iVar3 < 0) {
      FUN_0045228a();
      return;
    }
    goto LAB_0084355c;
  case 0x10:
    iVar3 = FUN_0084293f(param_3,0x10);
    if (-1 < iVar3) goto LAB_0084355c;
    break;
  case 0x11:
    iVar3 = FUN_0084293f(param_3,8);
    if (iVar3 < 0) {
      FUN_0045228a();
      return;
    }
    goto LAB_0084355c;
  }
  FUN_0045228a();
  return;
}

