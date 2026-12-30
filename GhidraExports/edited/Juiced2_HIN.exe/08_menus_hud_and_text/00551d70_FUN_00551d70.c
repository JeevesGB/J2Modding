// FUN_00551d70 at 00551d70

void FUN_00551d70(void)

{
  int iVar1;
  int in_EAX;
  uint local_4;
  
  switch(*(undefined4 *)(in_EAX + 0x124)) {
  case 1:
    *(undefined4 *)(in_EAX + 0x168) = 0x3f800000;
    *(undefined4 *)(in_EAX + 0x124) = 2;
    if (*(int *)(in_EAX + 0xa0) != 0) {
      FUN_005693d0();
    }
    break;
  case 2:
    if (*(int *)(in_EAX + 0xa0) == 0) {
      *(undefined4 *)(in_EAX + 0x124) = 0;
      *(undefined4 *)(in_EAX + 0x168) = 0;
      FUN_0054f660(in_EAX,(char *)(in_EAX + 0x128),0);
    }
    else if (*(int *)(*(int *)(*(int *)(in_EAX + 0xa0) + 8) + 0x80) != 1) {
      *(undefined4 *)(in_EAX + 0x124) = 0;
      *(undefined4 *)(in_EAX + 0x168) = 0;
      FUN_0054f660(in_EAX,(char *)(in_EAX + 0x128),0);
    }
    break;
  case 3:
    *(undefined4 *)(in_EAX + 0x124) = 0;
    *(undefined4 *)(in_EAX + 0x168) = 0;
    FUN_0054f660(in_EAX,(char *)(in_EAX + 0x128),0);
    *(undefined4 *)(*(int *)(*(int *)(in_EAX + 0xa0) + 8) + 0x84) = 0;
    FUN_0040119c();
    FUN_0056b430();
    break;
  case 4:
    *(undefined4 *)(in_EAX + 0x124) = 0;
    *(undefined4 *)(in_EAX + 0x168) = 0;
    FUN_0054f660(in_EAX,(char *)(in_EAX + 0x128),0);
    *(undefined4 *)(*(int *)(*(int *)(in_EAX + 0xa0) + 8) + 0x84) = 0;
    break;
  case 5:
    *(undefined4 *)(in_EAX + 0x124) = 0;
    *(undefined4 *)(in_EAX + 0x168) = 0;
    FUN_0054f660(in_EAX,(char *)(in_EAX + 0x128),1);
    break;
  case 6:
    *(undefined4 *)(in_EAX + 0x124) = 0;
    *(undefined4 *)(in_EAX + 0x168) = 0;
    FUN_0054f1e0(in_EAX,(char *)(in_EAX + 0x128));
    break;
  case 7:
    *(undefined4 *)(in_EAX + 0x124) = 0;
    *(undefined4 *)(in_EAX + 0x168) = 0;
    FUN_005514b0(in_EAX);
    break;
  case 8:
    *(undefined4 *)(in_EAX + 0x124) = 0;
    *(undefined4 *)(in_EAX + 0x168) = 0;
    FUN_005514b0(in_EAX);
    FUN_0054f1e0(in_EAX,(char *)(in_EAX + 0x128));
    break;
  case 9:
    *(undefined4 *)(in_EAX + 0x124) = 0;
    FUN_00551910((char *)(in_EAX + 0x128));
    FUN_0056a990(local_4);
    goto LAB_00551f85;
  case 10:
    *(undefined4 *)(in_EAX + 0x124) = 0;
    FUN_00551910((char *)(in_EAX + 0x128));
    FUN_0056a990(local_4);
    (**(code **)(**(int **)(local_4 + 0x160) + 0x2c))(local_4);
LAB_00551f85:
    FUN_00499328();
  }
  iVar1 = *(int *)(in_EAX + 0xb8);
  if ((iVar1 != 0) && (*(int *)(in_EAX + 0xbc) != 0)) {
    if (*(int *)(iVar1 + 0x164) != 0) {
      FUN_00561430(*(int *)(iVar1 + 0x164));
    }
    if (*(int *)(iVar1 + 0x160) != 0) {
      (**(code **)(**(int **)(iVar1 + 0x160) + 0x10))(iVar1);
    }
    *(undefined4 *)(in_EAX + 0xb8) = 0;
    *(undefined4 *)(in_EAX + 0xc0) = 0;
    if (*(int *)(in_EAX + 0xa0) != 0) {
      FUN_0054bf30((void *)0x1,*(int *)(in_EAX + 0xa0));
    }
  }
  iVar1 = *(int *)(in_EAX + 0xa8);
  if ((iVar1 != 0) && (*(int *)(in_EAX + 0xac) != 0)) {
    if (*(int *)(iVar1 + 0x164) != 0) {
      FUN_00561430(*(int *)(iVar1 + 0x164));
    }
    if (*(int *)(iVar1 + 0x160) != 0) {
      (**(code **)(**(int **)(iVar1 + 0x160) + 0x10))(iVar1);
    }
    *(undefined4 *)(in_EAX + 0xa8) = 0;
    *(undefined4 *)(in_EAX + 0xac) = 0;
  }
  iVar1 = *(int *)(in_EAX + 0xb0);
  if ((iVar1 != 0) && (*(int *)(in_EAX + 0xb4) != 0)) {
    if (*(int *)(iVar1 + 0x164) != 0) {
      FUN_00561430(*(int *)(iVar1 + 0x164));
    }
    if (*(int *)(iVar1 + 0x160) != 0) {
      (**(code **)(**(int **)(iVar1 + 0x160) + 0x10))(iVar1);
    }
    *(undefined4 *)(in_EAX + 0xb0) = 0;
    *(undefined4 *)(in_EAX + 0xb4) = 0;
  }
  return;
}

