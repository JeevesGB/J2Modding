// FUN_00920ca9 at 00920ca9

int __thiscall FUN_00920ca9(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  int local_8;
  
  iVar2 = param_2;
  iVar1 = FUN_0091daa6(param_2,0x3f000000);
  if (iVar1 == 0) {
    FUN_0091db45(iVar2,local_28,local_48);
    iVar2 = FUN_00920ca9(local_28,&param_2);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_00920ca9(local_48,&local_8);
    if (iVar2 < 0) {
      return iVar2;
    }
    *param_3 = local_8 + param_2;
  }
  else {
    iVar2 = (*(code *)**(undefined4 **)*param_1)
                      (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
    if (iVar2 < 0) {
      return iVar2;
    }
    *param_3 = 1;
  }
  return 0;
}

