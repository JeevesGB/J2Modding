// FUN_0093b14e at 0093b14e

void FUN_0093b14e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_1c [20];
  int local_8;
  
  iVar2 = FUN_00937f8a(param_1,DAT_00ab6118);
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x38) & 4) != 0)) {
    param_1 = param_2;
    do {
      iVar1 = param_1;
      local_8 = param_1;
      FUN_008c498d();
      puVar4 = local_1c;
      uVar3 = FUN_0093eb98(iVar1);
      FUN_009424db(uVar3,puVar4);
      if (param_2 != 0) break;
      FUN_00938ce7(iVar1,&param_1);
    } while (param_1 != 0);
    FUN_004ffe1e(local_8);
    *(uint *)(iVar2 + 0x38) = *(uint *)(iVar2 + 0x38) & 0xfffffffb;
  }
  return;
}

