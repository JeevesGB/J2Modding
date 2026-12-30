// FUN_009cb0f1 at 009cb0f1

void FUN_009cb0f1(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  DWORD DVar2;
  
  puVar1 = (undefined4 *)FUN_008ab01b(param_1,param_2,param_3,param_4,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_5;
    puVar1[6] = 2;
    DVar2 = GetTickCount();
    puVar1[5] = DVar2;
  }
  FUN_0045228a();
  return;
}

