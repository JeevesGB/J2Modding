// FUN_006ae290 at 006ae290

undefined4 __fastcall FUN_006ae290(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 0x38) != 1) && (1 < *(uint *)(param_1 + 0x5c))) {
    *(undefined4 *)(param_1 + 0x10) = 0x12;
    return 0;
  }
  FUN_006aa007((undefined4 *)(param_1 + 0x50));
  if (((*(int *)(param_1 + 0x58) != 0) && (*(int *)(param_1 + 0x2c) != 0)) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + 0x3c),
     piVar2 = (int *)FUN_006aa01b(param_1 + 0x50), *piVar2 != iVar1)) {
    *(undefined4 *)(param_1 + 0x10) = 0x12;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x10) = 2;
  return 0xfffffe75;
}

