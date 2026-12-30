// FUN_0094149a at 0094149a

undefined4 FUN_0094149a(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  FUN_0093e5b3(param_2,&param_2);
  if (((param_2 == 0) || (*param_3 != 3)) || (3 < (uint)param_3[1])) {
    uVar1 = 0x80070057;
  }
  else {
    *(uint *)(param_2 + 0xf0) = *(uint *)(param_2 + 0xf0) & 0xfffffffc | param_3[1];
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 2;
    uVar1 = 0;
  }
  return uVar1;
}

