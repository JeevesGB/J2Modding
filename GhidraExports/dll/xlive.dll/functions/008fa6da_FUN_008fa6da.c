// FUN_008fa6da at 008fa6da

void __thiscall FUN_008fa6da(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  DWORD DVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  int local_8;
  
  FUN_008f0cd4(param_1);
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 0xa08) = DVar1;
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x448) = 6;
  }
  else {
    pbVar2 = (byte *)FUN_008f6c69(param_3,&local_8);
    *(byte **)(param_1 + 0x44c) = pbVar2;
    if (((pbVar2 == (byte *)0x0) || ((*pbVar2 & 4) == 0)) || (param_2 != local_8)) {
      *(undefined4 *)(param_1 + 0x44c) = 0;
      *(undefined4 *)(param_1 + 0x448) = 1;
    }
    else {
      if (param_4 != (undefined4 *)0x0) {
        for (puVar3 = (undefined4 *)(param_1 + 0x450); puVar3 < (undefined4 *)(param_1 + 0x9f0U);
            puVar3 = puVar3 + 0x5a) {
          *puVar3 = *param_4;
          puVar3[1] = param_4[1];
          param_4 = param_4 + 2;
        }
      }
      *(undefined4 *)(param_1 + 0x448) = 2;
      FUN_008fa4fd(param_2,*(undefined4 *)(param_1 + 0x44c));
    }
  }
  FUN_008f15a5();
  return;
}

