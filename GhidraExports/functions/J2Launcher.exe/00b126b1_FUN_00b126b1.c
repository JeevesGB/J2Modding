// FUN_00b126b1 at 00b126b1

bool FUN_00b126b1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 local_208 [512];
  undefined4 local_8;
  
  _memset(local_208,0,0x200);
  iVar1 = (*(code *)0x24ffa5f3)(param_1,param_2,0,0xf003f,&local_8);
  if (iVar1 == 0) {
    while (iVar1 = (*(code *)0x887208f9)(local_8,0,local_208,0x200), iVar1 == 0) {
      FUN_00b126b1(local_8,local_208);
      _memset(local_208,0,0x200);
    }
    iVar1 = (*(code *)0x8301c783)(param_1,param_2);
    bVar2 = iVar1 == 0;
    (*(code *)0x2e9c101)(local_8);
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

