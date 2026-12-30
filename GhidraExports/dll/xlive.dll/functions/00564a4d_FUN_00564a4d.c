// FUN_00564a4d at 00564a4d

void __fastcall
FUN_00564a4d(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte local_6;
  byte local_5;
  
  pbVar1 = (byte *)FUN_005648e3(param_3,param_4,&local_5);
  pbVar2 = (byte *)FUN_005648e3(param_1,param_2,&local_6);
  *pbVar2 = *pbVar1 ^ local_6 ^ local_5;
  return;
}

