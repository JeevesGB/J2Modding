// FUN_0087c049 at 0087c049

uint __fastcall FUN_0087c049(int param_1)

{
  uint *puVar1;
  uint uVar2;
  DWORD DVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  memset((void *)(param_1 + 0x51a0),0,0x6720);
  *(undefined4 *)(param_1 + 0xb90c) = 0;
  uVar2 = FUN_0097fb9e(*(undefined1 *)(DAT_00a7900c + 0x6b8),0,100,&local_10,&local_c);
  puVar1 = (uint *)(param_1 + 0xb908);
  if (uVar2 != 0) {
    *puVar1 = 0;
    goto LAB_0087c0d9;
  }
  uVar2 = FUN_00538ebc(local_c,0,param_1 + 0x5c,local_10,puVar1,0);
  if (uVar2 == 0x12) {
LAB_0087c0ca:
    uVar2 = 0;
  }
  else {
    DVar3 = GetLastError();
    iVar4 = FUN_004d5115(DVar3);
    if (iVar4 == 0x12) goto LAB_0087c0ca;
  }
  Ordinal_5251(local_c);
LAB_0087c0d9:
  local_8 = 0;
  if (*puVar1 != 0) {
    puVar5 = (uint *)(param_1 + 0x74);
    piVar6 = (int *)(param_1 + 0x4cec);
    do {
      *piVar6 = (int)(puVar5 + -6);
      if ((*puVar5 & 0xc0000000) != 0) {
        *(int *)(param_1 + 0xb90c) = *(int *)(param_1 + 0xb90c) + 1;
      }
      local_8 = local_8 + 1;
      piVar6 = piVar6 + 1;
      puVar5 = puVar5 + 0x31;
    } while (local_8 < *puVar1);
  }
  qsort((void *)(param_1 + 0x4cec),*puVar1,4,FUN_0087bd52);
  if (0 < (int)uVar2) {
    uVar2 = uVar2 & 0xffff | 0x80070000;
  }
  return uVar2;
}

