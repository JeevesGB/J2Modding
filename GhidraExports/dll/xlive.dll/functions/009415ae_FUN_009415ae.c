// FUN_009415ae at 009415ae

undefined4 FUN_009415ae(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  FUN_0093e5b3(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 3)) {
    uVar1 = 0x80070057;
  }
  else {
    *(uint *)(param_2 + 0xf0) = *(uint *)(param_2 + 0xf0) & 0xffffffcf | param_3[1];
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 2;
    uVar1 = 0;
  }
  return uVar1;
}

