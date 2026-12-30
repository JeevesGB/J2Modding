// FUN_00974ec2 at 00974ec2

undefined4 __thiscall FUN_00974ec2(int *param_1,OLECHAR *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  BSTR pOVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_0097033a(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    pOVar2 = SysAllocString(param_2);
    *puVar1 = pOVar2;
    if (pOVar2 == (BSTR)0x0) {
      uVar3 = 0x8007000e;
      FUN_009b269f(puVar1);
    }
    else {
      *(undefined2 *)(puVar1 + 1) = param_3;
      puVar1[2] = *param_1;
      *param_1 = (int)puVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}

