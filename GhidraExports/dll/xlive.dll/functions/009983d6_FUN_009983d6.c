// FUN_009983d6 at 009983d6

void __thiscall
FUN_009983d6(undefined4 *param_1,char param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,short *param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_2 == '\0') {
    puVar4 = param_1 + 0xb;
    puVar1 = param_1 + 0xc;
    puVar3 = param_1 + 0xd;
    puVar2 = param_1 + 0xe;
  }
  else {
    puVar1 = param_1 + 1;
    puVar3 = param_1 + 2;
    puVar2 = param_1 + 3;
    puVar4 = param_1;
  }
  *puVar4 = param_3;
  *puVar1 = param_4;
  *puVar3 = param_5;
  if ((param_6 != (short *)0x0) && (*param_6 != 0)) {
    FUN_00992b34(puVar2,param_6,0x10);
  }
  return;
}

