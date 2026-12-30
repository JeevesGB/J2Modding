// FUN_00475a5f at 00475a5f

undefined4 FUN_00475a5f(int param_1,char *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int in_EAX;
  undefined4 uVar3;
  undefined1 local_18 [8];
  undefined1 local_10 [4];
  int local_c;
  
  FUN_005b7b60(*(void **)(in_EAX * 0x198 + 0x14 + param_1),param_2,1);
  FUN_0042a234();
  if (local_c == 0) {
    FUN_0042a282((int)local_10);
    uVar3 = 0;
  }
  else {
    if (*(int *)(local_c + 0x114) == 0) {
      FUN_0042b278(local_18);
      FUN_004181f5();
      FUN_0042a282((int)local_18);
      iVar2 = *(int *)(param_1 + 0x24 + (in_EAX * 0x33 + param_3) * 8);
      puVar1 = (undefined4 *)(param_3 * 0x10 + 0x1b8 + param_1);
      *puVar1 = *(undefined4 *)(iVar2 + 0x38);
      puVar1[1] = *(undefined4 *)(iVar2 + 0x48);
      puVar1[2] = *(undefined4 *)(iVar2 + 0x58);
    }
    FUN_0042a282((int)local_10);
    uVar3 = 1;
  }
  return uVar3;
}

