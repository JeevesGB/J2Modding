// FUN_008c4e96 at 008c4e96

undefined4 FUN_008c4e96(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0x80070057;
  }
  else {
    puVar2 = PTR_u_SingleLineTextInput_xur_00a69838;
    if ((*(uint *)(param_1 + 8) & 0x40000000) != 0) {
      puVar2 = PTR_u_MultiLineTextInput_xur_00a6983c;
    }
    uVar1 = FUN_008c4fcd(puVar2,param_1,param_2);
    uVar1 = FUN_0093c158(uVar1,puVar2,param_1,param_2);
  }
  return uVar1;
}

