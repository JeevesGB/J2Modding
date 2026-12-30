// FUN_008ef48c at 008ef48c

void __thiscall FUN_008ef48c(undefined4 param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  sockaddr local_18;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar5 = param_2[2];
  uVar1 = *(ushort *)(param_2 + 1);
  if ((((uVar1 + 0xe + (uVar5 >> 0x14 & 1) * 8 < 0x5eb) && ((uVar5 & 7) != 0)) &&
      ((uVar5 & 0x1e00000) == 0)) && (0x13 < uVar1)) {
    iVar4 = *param_2;
    iVar2 = FUN_008ef1ad();
    if (((iVar2 != 0) || (3 < (uVar5 & 7))) && ((*(char *)(iVar4 + 9) == '\x11' && (0x1b < uVar1))))
    {
      puVar3 = (undefined2 *)FUN_008fdd2d();
      uVar5 = (uint)CONCAT11((char)puVar3[2],(char)((ushort)puVar3[2] >> 8));
      if (uVar5 == *(ushort *)(param_2 + 1) - 0x14) {
        iVar2 = uVar5 - 8;
        local_18.sa_data[6] = '\0';
        local_18.sa_data[7] = '\0';
        local_18.sa_data[8] = '\0';
        local_18.sa_data[9] = '\0';
        local_18.sa_data[10] = '\0';
        local_18.sa_data[0xb] = '\0';
        local_18.sa_data[0xc] = '\0';
        local_18.sa_data[0xd] = '\0';
        local_18.sa_data._0_2_ = puVar3[1];
        local_18.sa_family = 2;
        local_18.sa_data._2_4_ = *(undefined4 *)(iVar4 + 0x10);
        iVar4 = FUN_008ef0cc(CONCAT11((char)*puVar3,(char)((ushort)*puVar3 >> 8)));
        if ((iVar4 != 0) && (*(SOCKET *)(iVar4 + 0x10) != 0xffffffff)) {
          iVar4 = sendto(*(SOCKET *)(iVar4 + 0x10),(char *)(puVar3 + 4),iVar2,0,&local_18,0x10);
          if (iVar4 != -1) {
            FUN_0044fc25();
            FUN_00452299(iVar2);
            FUN_00452299(iVar2);
            FUN_00452299(iVar2);
            FUN_0044fc25();
          }
          FUN_0044fc25();
        }
      }
    }
  }
  FUN_0045228a(param_1);
  return;
}

