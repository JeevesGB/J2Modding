// FUN_004d215a at 004d215a

void FUN_004d215a(int param_1,int *param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uStack0000000c;
  uint local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int *local_c;
  
  piVar2 = param_2;
  FUN_004d1876();
  local_18 = FUN_006748a0();
  local_c = (int *)(param_1 + 0x8bc);
  FUN_004dfc98();
  local_14 = 0;
  if (param_2[1] - *param_2 >> 4 != 0) {
    param_2 = (int *)0x0;
    param_1 = 0;
    do {
      FUN_0042a3e0();
      FUN_0040c974(*(char **)(*piVar2 + param_1));
      FUN_004dfc4b();
      iVar3 = local_18;
      uStack0000000c = 0;
      if ((*(int *)(local_18 + 0x44) - *(int *)(local_18 + 0x40)) / 0xec != 0) {
        local_10 = 0;
        do {
          iVar5 = *(int *)(iVar3 + 0x40) + local_10;
          FUN_004d1876();
          iVar4 = FUN_004d0353();
          if (*(int *)(iVar4 + 0x234) == 0) {
            bVar1 = *(byte *)(iVar5 + 200) & 1;
LAB_004d222b:
            if (bVar1 != 0) {
              iVar4 = __stricmp(*(char **)(param_1 + *piVar2),(char *)(iVar5 + 0x40));
              if (iVar4 == 0) {
                FUN_0042a3f5((int)param_2 + *local_c + 0x10,(char *)(iVar5 + 0x40));
                local_1c = uStack0000000c;
                FUN_0042a6cb(&local_1c);
              }
            }
          }
          else {
            FUN_004d1876();
            iVar4 = FUN_004d0353();
            if (*(int *)(iVar4 + 0x234) == 1) {
              bVar1 = *(byte *)(iVar5 + 200) & 2;
              goto LAB_004d222b;
            }
          }
          uStack0000000c = uStack0000000c + 1;
          local_10 = local_10 + 0xec;
        } while (uStack0000000c < (uint)((*(int *)(iVar3 + 0x44) - *(int *)(iVar3 + 0x40)) / 0xec));
      }
      FUN_004d213c();
      local_14 = local_14 + 1;
      param_1 = param_1 + 0x10;
      param_2 = param_2 + 8;
    } while (local_14 < (uint)(piVar2[1] - *piVar2 >> 4));
  }
  return;
}

