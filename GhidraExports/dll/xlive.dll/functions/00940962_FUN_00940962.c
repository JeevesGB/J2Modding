// FUN_00940962 at 00940962

undefined4 FUN_00940962(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  FUN_0093e5b3(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 1)) {
    uVar1 = 0x80070057;
  }
  else {
    *(uint *)(param_2 + 0x48) = (uint)(param_3[1] != 0) | *(uint *)(param_2 + 0x48) & 0xfffffffe;
    uVar1 = 0;
  }
  return uVar1;
}

