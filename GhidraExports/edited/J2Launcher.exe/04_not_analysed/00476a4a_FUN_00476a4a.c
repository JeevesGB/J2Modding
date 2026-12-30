// FUN_00476a4a at 00476a4a

undefined4 FUN_00476a4a(int param_1,int param_2,undefined1 *param_3,size_t param_4,int param_5)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint unaff_ESI;
  int iVar6;
  int local_c;
  int local_8;
  
  iVar6 = 0;
  if ((((param_1 == 0) || (param_3 == (undefined1 *)0x0)) || (param_5 == 0)) || (8 < param_5)) {
    uVar3 = 0;
  }
  else {
    local_8 = 0;
    local_c = 0;
    _memset(param_3,0,param_4);
    if (0 < param_2) {
      puVar2 = param_3;
      do {
        pbVar1 = (byte *)(iVar6 + param_1);
        iVar6 = iVar6 + 1;
        unaff_ESI = CONCAT22((short)(unaff_ESI >> 0x10),(ushort)*pbVar1) << ((byte)local_8 & 0x1f);
        if ((int)(puVar2 + (1 - (int)param_3)) < (int)param_4) {
          uVar4 = param_3[local_c + 1];
        }
        else {
          uVar4 = 0;
        }
        uVar5 = CONCAT11(uVar4,*puVar2) | unaff_ESI;
        if ((int)(puVar2 + (1 - (int)param_3)) < (int)param_4) {
          param_3[local_c + 1] = (char)(uVar5 >> 8);
        }
        *puVar2 = (char)uVar5;
        local_8 = local_8 + param_5;
        if (7 < local_8) {
          local_c = local_c + 1;
          puVar2 = puVar2 + 1;
          local_8 = local_8 + -8;
        }
      } while (iVar6 < param_2);
    }
    uVar3 = 1;
  }
  return uVar3;
}

