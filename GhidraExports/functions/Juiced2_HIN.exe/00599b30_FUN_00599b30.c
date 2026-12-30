// FUN_00599b30 at 00599b30

int __cdecl FUN_00599b30(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 local_10;
  
  local_10 = 0;
  uVar2 = *param_1;
  while( true ) {
    uVar1 = FUN_0041861d(uVar2,param_2);
    if ((uVar1 & 0xff) == 0) break;
    FUN_0040ce35();
    local_10 = local_10 + 1;
    uVar2 = extraout_ECX;
  }
  return local_10;
}

