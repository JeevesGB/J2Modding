// FUN_0099a65e at 0099a65e

undefined4 __thiscall
FUN_0099a65e(int param_1,undefined2 *param_2,undefined2 *param_3,int param_4,undefined4 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = param_3;
  if ((param_3 != (undefined2 *)0x0) && (param_2 != (undefined2 *)0x0)) {
    param_3 = param_2;
    iVar2 = FUN_009a0c0e(0x8000,&param_3,puVar1);
    if (iVar2 < 0) {
      *puVar1 = 0;
    }
  }
  if (param_4 != 0) {
    FUN_0099a5c6(*(undefined4 *)(param_1 + 0x184),0x8000,0,param_5,param_4);
  }
  return 0;
}

