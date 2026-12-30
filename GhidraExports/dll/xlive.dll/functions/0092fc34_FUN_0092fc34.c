// FUN_0092fc34 at 0092fc34

int FUN_0092fc34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = FUN_0092f992(param_3);
  if (iVar3 == 0) {
    iVar1 = param_1 + 0x5c;
    FUN_0093406b(iVar1);
    puVar2 = *(undefined1 **)(param_1 + 0x44);
    if (((puVar2 != (undefined1 *)0x0) && (CONCAT11(*puVar2,puVar2[1]) != 0)) &&
       (iVar3 = FUN_00933bc4(param_1,*(undefined4 *)(param_1 + 0x58),puVar2,0,iVar1), -1 < iVar3)) {
      iVar3 = FUN_0093512f(param_1,param_2,param_1 + 0x4e,iVar1,param_4);
    }
  }
  return iVar3;
}

