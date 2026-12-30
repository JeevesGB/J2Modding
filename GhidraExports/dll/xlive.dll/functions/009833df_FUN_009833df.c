// FUN_009833df at 009833df

void __thiscall
FUN_009833df(int *param_1,int param_2,byte param_3,int param_4,char *param_5,undefined4 param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11)

{
  char cVar1;
  undefined2 *puVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  size_t local_11c;
  char *local_118;
  int local_114;
  int local_110;
  undefined2 *local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_110 = param_4;
  local_118 = param_5;
  local_114 = 0;
  if (*param_1 == 7) {
    *(undefined4 *)(param_1[1] + 0xc) = 0;
    if (param_1[2] != 0) {
      FUN_0090b5b0(param_1[2]);
    }
    FUN_0098309f();
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    uVar5 = 0;
    param_1[1] = param_2;
    *(int **)(param_2 + 0xc) = param_1;
    if ((param_3 & 4) != 0) {
      uVar5 = 0x4000000;
    }
    if ((param_3 & 8) != 0) {
      uVar5 = uVar5 | 0x1000000;
    }
    local_10c = (undefined2 *)&DAT_00460550;
    if ((param_3 & 1) == 0) {
      local_10c = &DAT_0046054c;
    }
    puVar2 = (undefined2 *)
             FUN_0090b5fb(*(undefined4 *)(param_2 + 4),local_10c,local_110,
                          -(uint)((param_3 & 2) != 0) & 0x460540,0,0,param_1 + 0xb,0xc00,uVar5);
    local_10c = puVar2;
    if (puVar2 == (undefined2 *)0x0) {
LAB_00983624:
      GetLastError();
    }
    else {
      FUN_0090b5df(puVar2,FUN_00983044,0xffffffff,0);
      local_110 = *(int *)(param_2 + 8);
      if (local_110 == 0) {
LAB_00983573:
        if ((param_11 == 0) || (iVar4 = FUN_0090b6bb(puVar2,0x59,&param_11,4), iVar4 != 0)) {
          iVar4 = local_114;
          if (local_118 != (char *)0x0) {
            pcVar3 = local_118;
            do {
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            local_11c = (int)pcVar3 - (int)(local_118 + 1);
            memcpy(local_108 + local_114,local_118,local_11c);
            iVar4 = local_114 + local_11c;
          }
          param_1[4] = param_9;
          param_1[9] = param_9;
          param_1[3] = param_8 - param_7;
          *param_1 = 1;
          param_1[2] = (int)puVar2;
          param_1[5] = param_10;
          iVar4 = FUN_0090b626(puVar2,-(uint)(iVar4 != 0) & (uint)local_108,iVar4,param_6,param_7,
                               param_8,param_1);
          if (iVar4 != 0) {
            if (param_1[0x30b] != 0) {
              FUN_0044fc25();
            }
            if (param_1[0x30c] != 0) {
              FUN_0044fc25();
            }
            if (param_1[0x30d] != 0) {
              FUN_0044fc25();
            }
            goto LAB_0098368c;
          }
        }
        goto LAB_00983624;
      }
      if ((local_118 != (char *)0x0) &&
         (pcVar3 = strstr(local_118,"Content-Type:"), pcVar3 != (char *)0x0)) {
LAB_00983550:
        local_11c = 0x10;
        iVar4 = FUN_0090b6bb(puVar2,0x3f,&local_11c,4);
        if (iVar4 == 0) goto LAB_00983624;
        goto LAB_00983573;
      }
      iVar4 = FUN_00983121(local_108,0x100,&local_110,0,0,"Content-Type: xon/%x\r\n",local_110);
      if (-1 < iVar4) {
        local_114 = local_110 - (int)local_108;
        puVar2 = local_10c;
        goto LAB_00983550;
      }
    }
    if (local_10c != (undefined2 *)0x0) {
      FUN_0090b5b0(local_10c);
    }
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  FUN_0098309f();
LAB_0098368c:
  FUN_0045228a();
  return;
}

