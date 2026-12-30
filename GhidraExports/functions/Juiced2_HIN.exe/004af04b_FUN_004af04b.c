// FUN_004af04b at 004af04b

void FUN_004af04b(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_c [2];
  
  if ((uint)(*(int *)(in_EAX + 0x28) - *(int *)(in_EAX + 0x24) >> 2) < 8) {
    *(undefined4 *)(in_EAX + 0x10) = param_2;
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(0x58,0x10,0,0,piVar1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0049d9f1();
    }
    *(int *)(iVar2 + 4) = *(int *)(in_EAX + 0x28) - *(int *)(in_EAX + 0x24) >> 2;
    local_c[0] = iVar2;
    FUN_004a99a3();
    puVar3 = (undefined4 *)FUN_004aaea0();
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0049da8b(puVar3,0);
    }
    *(undefined4 *)(iVar2 + 0xc) = param_3;
    FUN_0049daed(param_1,0,1);
    FUN_0042a6cb(local_c);
  }
  return;
}

