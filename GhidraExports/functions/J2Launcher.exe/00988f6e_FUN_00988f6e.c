// FUN_00988f6e at 00988f6e

uint __thiscall FUN_00988f6e(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_8 = param_3;
  uVar1 = FUN_00989221(param_2,&local_8);
  if (((char)uVar1 != '\0') && (uVar1 = local_8, (int)(local_8 + 0xc) <= (int)param_3)) {
    puVar4 = (undefined4 *)(param_2 + local_8);
    uVar1 = local_8 + 0xc + puVar4[2] * 2;
    if ((int)uVar1 <= (int)param_3) {
      *(undefined4 *)(param_1 + 0x14) = puVar4[1];
      *(undefined4 *)(param_1 + 0x10) = *puVar4;
      iVar2 = 0;
      param_3 = 0;
      if (0 < (int)puVar4[2]) {
        local_10 = 0;
        puVar3 = (ushort *)(puVar4 + 3);
        do {
          local_c = (uint)*puVar3;
          FUN_00988912(&local_10);
          iVar2 = param_3 + 1;
          puVar3 = puVar3 + 1;
          param_3 = iVar2;
        } while (iVar2 < (int)puVar4[2]);
      }
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

