// FUN_006ad6ff at 006ad6ff

int FUN_006ad6ff(char *param_1,char *param_2,uint *param_3,int *param_4)

{
  u_short uVar1;
  ushort uVar2;
  undefined2 extraout_var;
  servent *psVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  char *local_24;
  uint local_20;
  ulong local_1c;
  int local_18;
  _union_1226 local_14;
  uint local_10;
  int local_c;
  ulong local_8;
  
  uVar6 = 0;
  local_c = 0;
  local_10 = 0;
  local_20 = 0;
  local_8 = 0;
  local_14.S_addr = 0;
  local_24 = (char *)0x0;
  local_18 = 0;
  local_1c = 0;
  *param_4 = 0;
  if ((param_1 == (char *)0x0) && (param_2 == (char *)0x0)) {
    return 0x2af9;
  }
  if (param_3 != (uint *)0x0) {
    if ((((param_3[4] != 0) || (param_3[5] != 0)) || (param_3[6] != 0)) || (param_3[7] != 0)) {
      return 0x2afb;
    }
    local_10 = *param_3;
    if (((local_10 & 2) != 0) && (param_1 == (char *)0x0)) {
      return 0x2726;
    }
    if ((param_3[1] != 0) && (param_3[1] != 2)) {
      return 0x273f;
    }
    uVar6 = param_3[2];
    if ((((uVar6 != 0) && (uVar6 != 1)) && (uVar6 != 2)) && (uVar6 != 3)) {
      return 0x273c;
    }
    local_20 = param_3[3];
  }
  if (param_2 != (char *)0x0) {
    local_8 = _strtoul(param_2,&local_24,10);
    if (*local_24 == '\0') {
      uVar1 = htons((u_short)local_8);
      local_1c = CONCAT22(extraout_var,uVar1);
      local_8 = local_1c;
      if (uVar6 == 0) {
        uVar6 = 1;
        local_18 = 1;
      }
    }
    else {
      if (((uVar6 == 0) || (uVar6 == 2)) &&
         (psVar3 = getservbyname(param_2,(char *)&PTR_DAT_006e0b38), psVar3 != (servent *)0x0)) {
        local_1c = (ulong)(ushort)psVar3->s_port;
        local_8 = local_1c;
      }
      if (((uVar6 == 0) || (uVar6 == 1)) &&
         (psVar3 = getservbyname(param_2,(char *)&PTR_DAT_006e0b34), psVar3 != (servent *)0x0)) {
        uVar2 = psVar3->s_port;
        local_8 = (ulong)uVar2;
      }
      else {
        uVar2 = 0;
      }
      if ((short)local_8 == 0) {
        return (-(uint)(uVar6 != 0) & 0xfffffc84) + 0x2af9;
      }
      if (uVar6 == 0) {
        uVar6 = (uVar2 == 0) + 1;
        if ((uVar2 == 0) || ((short)local_1c == 0)) {
          local_18 = 0;
        }
        else {
          local_18 = 1;
        }
      }
    }
  }
  if (param_1 == (char *)0x0) {
    local_14.S_addr = htonl((-(uint)((local_10 & 1) != 0) & 0x80ffffff) + 0x7f000001);
LAB_006ad8fd:
    puVar5 = FUN_006ad48a(uVar6,local_20,(short)local_8,local_14);
    *param_4 = (int)puVar5;
    if (puVar5 == (uint *)0x0) {
      local_c = 8;
      goto LAB_006ad966;
    }
    if ((param_1 != (char *)0x0) && (*puVar5 = *puVar5 | 4, (local_10 & 2) != 0)) {
      puVar5 = (uint *)inet_ntoa((in_addr)local_14.S_un_b);
      puVar5 = FUN_006ad41d(puVar5);
      *(uint **)(*param_4 + 0x14) = puVar5;
      if (*(int *)(*param_4 + 0x14) == 0) {
        local_c = 8;
        goto LAB_006ad94b;
      }
    }
  }
  else {
    iVar4 = FUN_006ad44d(param_1,&local_14.S_addr);
    if (iVar4 != 0) goto LAB_006ad8fd;
    if ((local_10 & 4) != 0) {
      local_c = 0x2af9;
      goto LAB_006ad966;
    }
    local_c = FUN_006ad593(param_1,uVar6,local_20,(short)local_8,local_10 & 2,param_4);
LAB_006ad94b:
    if (local_c != 0) goto LAB_006ad966;
  }
  if (local_18 == 0) {
    return local_c;
  }
  local_c = FUN_006ad686((short)local_1c,*param_4);
  if (local_c == 0) {
    return 0;
  }
LAB_006ad966:
  FUN_006ad6c6((void *)*param_4);
  *param_4 = 0;
  return local_c;
}

