// FUN_00451274 at 00451274

/* WARNING: Removing unreachable block (ram,0x0045140e) */

void __fastcall FUN_00451274(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  int local_8;
  
  *(int *)(param_1 + 0x38) = (int)*DAT_007992b4;
  *(undefined4 *)(param_1 + 0x34) = 0xbf800000;
  FUN_0045381e();
  iVar1 = *(int *)(DAT_007a08e8 + 0x48);
  piVar2 = *(int **)(iVar1 + 0x28);
  if (0 < (int)(piVar2[1] - *piVar2 & 0xfffffffcU)) {
    local_8 = 1;
    do {
      FUN_0044aeeb(*(void **)(param_1 + 8),"BESTTIME",local_8);
      if (*(int *)(*(int *)(DAT_007a08e8 + 1000) + 4 + *(int *)(param_1 + 0x38) * 4) != 0) {
        FUN_00402cac();
      }
      FUN_0044aeeb(*(void **)(param_1 + 8),"LAPTIME",local_8);
      FUN_0044aeeb(*(void **)(param_1 + 8),"POSITIONNUMTEXT",local_8);
      FUN_0044aeeb(*(void **)(param_1 + 8),"RACERS_NUMBERS",local_8);
      FUN_0044aeeb(*(void **)(param_1 + 8),"REDBOX",local_8);
      FUN_0044aeeb(*(void **)(param_1 + 8),"BLACKBOX",local_8);
      FUN_0044aeeb(*(void **)(param_1 + 8),"BLUEBOX",local_8);
      FUN_0044aeeb(*(void **)(param_1 + 8),"SCOREBOX",local_8);
      FUN_0044aeeb(*(void **)(param_1 + 8),&DAT_0071de58,local_8);
      FUN_0044aeeb(*(void **)(param_1 + 8),&DAT_0071e738,local_8);
      iVar3 = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x28) == iVar3 * 0x4c + *(int *)(param_1 + 0x24)) {
        uVar5 = ((uint)(iVar3 * 3) >> 1) + 1;
        if (iVar3 == 0) {
          uVar5 = 1;
        }
        FUN_00454330(uVar5);
      }
      iVar3 = *(int *)(param_1 + 0x28);
      *(int *)(param_1 + 0x28) = iVar3 + 0x4c;
      if (iVar3 != 0) {
        FUN_00453a79();
      }
      piVar2 = *(int **)(iVar1 + 0x28);
      bVar4 = local_8 < piVar2[1] - *piVar2 >> 2;
      local_8 = local_8 + 1;
    } while (bVar4);
  }
  return;
}

