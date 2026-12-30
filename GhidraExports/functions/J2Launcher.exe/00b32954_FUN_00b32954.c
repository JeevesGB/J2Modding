// FUN_00b32954 at 00b32954

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall
FUN_00b32954(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00b32e94(param_1);
  iVar2 = FUN_00b328f4(uVar1);
  if (iVar2 != 0) {
    (*_DAT_100111a4)(param_3,param_4,0x400,param_5,0x100117d8);
  }
  return iVar2 != 0;
}

