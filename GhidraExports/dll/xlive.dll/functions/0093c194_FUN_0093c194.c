// FUN_0093c194 at 0093c194

int FUN_0093c194(uint param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_8;
  
  *param_3 = 0;
  uVar5 = param_4 & 1;
  iVar3 = FUN_0093a13b(param_1,param_2,&param_4,&param_1,&local_8);
  uVar2 = param_4;
  if (-1 < iVar3) {
    if ((*(byte *)(param_4 + 0x24) & 1) == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab62a4);
      puVar1 = param_3;
      *(uint *)(uVar2 + 0x24) = *(uint *)(uVar2 + 0x24) | 1;
      uVar4 = param_1;
      if (param_1 == 0) {
        uVar4 = uVar2;
      }
      param_3 = (undefined4 *)FUN_0093be5b(uVar2,param_3,0,uVar5 == 0,1,uVar4);
      *(uint *)(uVar2 + 0x24) = *(uint *)(uVar2 + 0x24) & 0xfffffffe;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab62a4);
      iVar3 = (int)param_3;
      if ((local_8 != 0) && (-1 < (int)param_3)) {
        FUN_00937c01(*puVar1,param_2);
        iVar3 = (int)param_3;
      }
    }
    else {
      iVar3 = -0x7fcfffdb;
    }
  }
  return iVar3;
}

