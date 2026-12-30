// FUN_005592e9 at 005592e9

void FUN_005592e9(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00558dea();
  if ((puVar1 != (undefined4 *)0x0) ||
     (puVar1 = (undefined4 *)FUN_00558dff(), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[4] = param_3;
    puVar1[2] = param_4;
    puVar1[3] = param_5;
    puVar1[0xf] = DAT_00a71374;
    if (((uint)puVar1[0xd] < (uint)(0x20000 / (ulonglong)DAT_00a71374)) &&
       (iVar2 = FUN_00542bcd(param_1,param_2,param_4,param_5,param_3,
                             puVar1[0xd] * DAT_00a71374 + DAT_00a713a0,puVar1 + 0xf,puVar1 + 6),
       iVar2 == 0x3e5)) {
      DAT_00a713a8 = DAT_00a713a8 + 1;
      puVar1[5] = 2;
      FUN_00558cad(puVar1);
    }
    else {
      puVar1[5] = 0;
    }
  }
  return;
}

