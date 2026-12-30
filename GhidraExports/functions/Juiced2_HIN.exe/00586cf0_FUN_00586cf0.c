// FUN_00586cf0 at 00586cf0

void FUN_00586cf0(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *in_EAX;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  
  piVar2 = param_1;
  in_EAX[1] = 0;
  *in_EAX = 0;
  in_EAX[2] = 0;
  FUN_005886d0((param_1[1] - *param_1) / 0x4c);
  if (in_EAX[2] != 0) {
    param_1 = (int *)0x0;
    iVar5 = 0;
    do {
      puVar4 = (undefined2 *)(*in_EAX + iVar5);
      if (puVar4 != (undefined2 *)0x0) {
        iVar3 = *piVar2 + iVar5;
        *puVar4 = *(undefined2 *)(*piVar2 + iVar5);
        puVar1 = (undefined4 *)(puVar4 + 4);
        *(undefined ***)(puVar4 + 2) = jet::Network::User::vftable;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
          *(undefined4 *)(puVar4 + 6) = 0;
        }
        *(undefined4 *)(puVar4 + 0x24) = *(undefined4 *)(iVar3 + 0x48);
        *puVar1 = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(iVar3 + 0xc);
      }
      param_1 = (int *)((int)param_1 + 1);
      iVar5 = iVar5 + 0x4c;
    } while (param_1 < (int *)in_EAX[2]);
    in_EAX[1] = in_EAX[2] * 0x4c + *in_EAX;
  }
  return;
}

