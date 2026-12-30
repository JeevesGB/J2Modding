// FUN_008e518b at 008e518b

void __fastcall FUN_008e518b(int param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  DWORD DVar4;
  uint *puVar5;
  int *piVar6;
  undefined1 local_b8 [8];
  int local_b0;
  int local_ac;
  int local_a0;
  int local_98;
  undefined4 local_94;
  int local_90;
  int local_8c;
  int local_88;
  short *local_84;
  undefined1 local_80 [36];
  undefined1 local_5c [16];
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [36];
  undefined1 local_20 [16];
  undefined1 local_10 [8];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_98 = 0;
  local_8c = 0;
  *(undefined4 *)(param_1 + 0x1f54) = 0;
  local_88 = param_1;
  FUN_00982780(*(undefined4 *)(*(int *)(param_1 + 8) + 0x18),0,
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c),0);
  iVar2 = FUN_00982a47(&local_94);
  if ((-1 < iVar2) && (iVar2 = FUN_0053bdeb(local_94,2,local_b8), -1 < iVar2)) {
    puVar5 = (uint *)(param_1 + 0x2480);
    iVar2 = FUN_00982a47(puVar5);
    if (-1 < iVar2) {
      local_b0 = local_ac + local_a0;
      local_84 = (short *)0x0;
      if (*puVar5 != 0) {
        local_90 = local_88 + 0x2160;
        do {
          iVar2 = FUN_00982a67(local_90);
          if (iVar2 < 0) goto LAB_008e5482;
          local_84 = (short *)((int)local_84 + 1);
          local_90 = local_90 + 8;
        } while (local_84 < (short *)*puVar5);
      }
      iVar2 = FUN_00982a47(&local_8c);
      if (-1 < iVar2) {
        local_84 = (short *)(local_ac + local_a0);
        FUN_00982886(local_8c * 2);
        iVar2 = FUN_00982a47(&local_98);
        if (-1 < iVar2) {
          FUN_008e0fbc(local_b8);
          psVar1 = local_84;
          iVar2 = local_98;
          if (local_98 == 0) {
            piVar6 = (int *)(local_88 + 0x2158);
            iVar2 = FUN_00980f39(3,(*local_84 != 0) * '\x02' + '\x03',0,0,-(*local_84 != 0) & 8,0,
                                 piVar6);
            if (iVar2 == 0) {
              iVar2 = *piVar6;
              goto LAB_008e5337;
            }
          }
          else {
LAB_008e5337:
            if (*psVar1 == 0) {
LAB_008e538f:
              local_84 = (short *)FUN_00980e98(local_94,&local_4c);
              DVar4 = GetLastError();
              if ((local_84 == (short *)0x0) || (DVar4 == 0x80155203)) {
                iVar3 = FUN_009816d7(iVar2,0x581,8,local_10,0,0);
                if ((iVar3 != 0) && (iVar3 = FUN_00981f9d(iVar2,0x581,8,&local_4c,0), iVar3 != 0))
                goto LAB_008e5356;
                iVar3 = FUN_009816d7(iVar2,0x883,0x24,local_80,0,0);
                if ((iVar3 == 0) || (iVar3 = FUN_00981f9d(iVar2,0x883,0x24,local_44,0), iVar3 == 0))
                {
                  iVar3 = FUN_009816d7(iVar2,0x884,0x10,local_5c,0,0);
                  if ((iVar3 != 0) &&
                     (iVar3 = FUN_00981f9d(iVar2,0x884,0x10,local_20,0), iVar3 != 0))
                  goto LAB_008e5356;
                  *(int *)(local_88 + 0x1f48) = iVar2;
                  iVar2 = FUN_008e4572(local_b8,*(undefined4 *)(local_88 + 0x2480),local_b0,local_4c
                                       ,local_48,0);
                  if (-1 < iVar2) {
                    FUN_008e2fd1();
                    goto LAB_008e54ab;
                  }
                }
              }
              goto LAB_008e5482;
            }
            iVar3 = FUN_00981f9d(iVar2,0x6c4,local_8c * 2,psVar1,0);
            if (iVar3 == 0) {
              local_84 = (short *)FUN_0096e3d6();
              iVar3 = FUN_00981f9d(iVar2,0x4c5,4,&local_84,0);
              if (iVar3 == 0) goto LAB_008e538f;
            }
          }
LAB_008e5356:
          GetLastError();
        }
      }
    }
  }
LAB_008e5482:
  piVar6 = (int *)(local_88 + 0x2158);
  iVar2 = *piVar6;
  if (iVar2 != 0) {
    FUN_00981245(iVar2);
    *piVar6 = 0;
  }
LAB_008e54ab:
  FUN_0045228a();
  return;
}

