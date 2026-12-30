// FUN_009579aa at 009579aa

void __thiscall FUN_009579aa(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(int *)(param_1 + 0x5c) != 0) && (*(int *)(param_1 + 0x58) != 0)) && (param_2 != 0)) {
    puVar1 = (undefined4 *)(param_1 + 0x78);
    FUN_00936e40(*puVar1);
    *puVar1 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = *(undefined4 *)(param_1 + 0xc0);
    local_8 = *(undefined4 *)(param_1 + 0xc4);
    FUN_0091d295(param_2,*(undefined4 *)(param_1 + 0x5c),0xffffffff,*(undefined4 *)(param_1 + 0x60),
                 *(undefined4 *)(param_1 + 0x80),1,&local_14,param_1 + 0x7c,puVar1);
  }
  return;
}

