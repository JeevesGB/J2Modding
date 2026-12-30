// FUN_006466c0 at 006466c0

int __fastcall
FUN_006466c0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = ((int)param_2 - (int)param_1) / 0xb0;
  if (0x10 < iVar2) {
    while (param_4 != 0) {
      param_4 = param_4 + -1;
      FUN_00646950((int)param_1);
      FUN_00644840();
      puVar1 = FUN_006469c0(param_1,param_2);
      FUN_006466c0(puVar1,param_2,0,param_4,param_5);
      param_2 = puVar1;
      if (((int)puVar1 - (int)param_1) / 0xb0 < 0x11) {
        return ((int)puVar1 - (int)param_1) * 0x2e8ba2e9;
      }
    }
    iVar2 = FUN_00646e40((int)param_1,(uint)param_2,(uint)param_2,param_5);
  }
  return iVar2;
}

