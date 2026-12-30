// FUN_00937087 at 00937087

float10 FUN_00937087(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_20 [20];
  float local_c;
  float local_8;
  
  local_8 = 0.0;
  if (param_1 != 0) {
    FUN_00936eb0(&local_c);
    puVar3 = local_20;
    uVar1 = FUN_0093eb98(param_1);
    iVar2 = FUN_009424db(uVar1,puVar3);
    if (-1 < iVar2) {
      local_8 = local_c;
    }
  }
  return (float10)local_8;
}

