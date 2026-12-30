// FUN_009a5e7c at 009a5e7c

void FUN_009a5e7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_60 [20];
  undefined4 local_4c;
  undefined4 local_28;
  undefined4 local_24 [7];
  undefined4 local_8;
  
  local_28 = 0;
  puVar2 = local_24;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_8 = 1;
  iVar1 = FUN_009a5b45(param_2,param_3,param_4,0,param_5,param_6,param_7,local_60,&local_28,&local_8
                      );
  if (-1 < iVar1) {
    FUN_009a5a9d(param_1,&local_28,local_8,local_60,0,local_4c);
  }
  return;
}

