// FUN_00932363 at 00932363

undefined4 FUN_00932363(short *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((param_1 == (short *)0x0) || (*param_1 == 0)) || (param_2 == (undefined4 *)0x0)) {
    uVar3 = 0x80000006;
  }
  else {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    FUN_0044fc25(0);
    puVar1 = param_2 + 1;
    iVar2 = FUN_009684c0(param_1,puVar1,param_2);
    FUN_0044fc25();
    if (iVar2 == -0x7fcfffed) {
      iVar2 = FUN_009684c0(param_1,puVar1,param_2);
    }
    if (iVar2 < 0) {
      uVar3 = 0xfffffffe;
    }
    else {
      uVar3 = FUN_00967cb3(*puVar1);
      param_2[2] = uVar3;
      uVar3 = 0;
    }
  }
  return uVar3;
}

