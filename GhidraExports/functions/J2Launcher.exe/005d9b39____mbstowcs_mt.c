// ___mbstowcs_mt at 005d9b39

/* Library Function - Single Match
    ___mbstowcs_mt
   
   Library: Visual Studio 2003 Release */

uint ___mbstowcs_mt(int param_1,ushort *param_2,byte *param_3,uint param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  size_t sVar6;
  uint local_8;
  
  pcVar1 = DAT_00cc756e;
  uVar2 = 0;
  if (param_2 == (ushort *)0x0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      sVar6 = _strlen((char *)param_3);
      return sVar6;
    }
    iVar3 = (*DAT_00cc756e)(*(undefined4 *)(param_1 + 4),9,param_3,0xffffffff,0,0);
    if (iVar3 != 0) goto LAB_005d9c2e;
  }
  else {
    if (param_4 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      if (param_4 == 0) {
        return 0;
      }
      do {
        *param_2 = (ushort)param_3[uVar2];
        if (param_3[uVar2] == 0) {
          return uVar2;
        }
        uVar2 = uVar2 + 1;
        param_2 = param_2 + 1;
      } while (uVar2 < param_4);
      return uVar2;
    }
    iVar3 = (*DAT_00cc756e)(*(undefined4 *)(param_1 + 4),9,param_3,0xffffffff,param_2,param_4);
    if (iVar3 != 0) {
LAB_005d9c2e:
      return iVar3 - 1;
    }
    iVar3 = (*DAT_00cc7492)();
    if (iVar3 == 0x7a) {
      local_8 = param_4;
      pbVar5 = param_3;
      do {
        local_8 = local_8 - 1;
        if (*pbVar5 == 0) break;
        if (((*(byte *)(*(int *)(param_1 + 0x48) + 1 + (uint)*pbVar5 * 2) & 0x80) != 0) &&
           (pbVar5 = pbVar5 + 1, *pbVar5 == 0)) goto LAB_005d9bb3;
        pbVar5 = pbVar5 + 1;
      } while (local_8 != 0);
      uVar2 = (*pcVar1)(*(undefined4 *)(param_1 + 4),1,param_3,(int)pbVar5 - (int)param_3,param_2,
                        param_4);
      if (uVar2 != 0) {
        return uVar2;
      }
    }
  }
LAB_005d9bb3:
  puVar4 = (undefined4 *)FUN_005dcc34();
  *puVar4 = 0x2a;
  return 0xffffffff;
}

