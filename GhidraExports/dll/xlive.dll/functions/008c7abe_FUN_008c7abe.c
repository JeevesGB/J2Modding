// FUN_008c7abe at 008c7abe

int __thiscall FUN_008c7abe(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_30 [8];
  uint *local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar2 = 0;
  if ((*(int *)(param_2 + 0xc) == 0) && (*(int *)(param_2 + 0x10) == 1)) {
    param_2 = 8;
    iVar2 = FUN_009aed31(param_1[6],local_30,&param_2);
    if ((-1 < iVar2) && (param_2 != 0)) {
      uVar1 = param_1[1];
      local_8 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
      local_10 = &local_8;
      local_c = 4;
      iVar2 = FUN_009aec8b(param_1[6],local_30[0],0,&local_10,1,0,0,0x80,param_1 + 7);
      if (-1 < iVar2) {
        iVar2 = FUN_009aec8b(param_1[6],local_30[0],1,0,0,0,0,0,param_1 + 8);
      }
    }
  }
  else if ((*(int *)(param_2 + 0x10) == 2) || (*(int *)(param_2 + 0x10) == 3)) {
    *param_1 = 1;
  }
  return iVar2;
}

