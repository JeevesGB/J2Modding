// FUN_00603a70 at 00603a70

int * FUN_00603a70(int *param_1)

{
  int *in_EAX;
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  in_EAX[1] = 0;
  *in_EAX = 0;
  in_EAX[2] = 0;
  FUN_00603b20((param_1[1] - *param_1) / 0x34);
  if (in_EAX[2] != 0) {
    uVar3 = 0;
    if (in_EAX[2] != 0) {
      do {
        puVar2 = (undefined8 *)(*in_EAX + iVar4);
        if (puVar2 != (undefined8 *)0x0) {
          iVar1 = *param_1 + iVar4;
          *puVar2 = *(undefined8 *)(*param_1 + iVar4);
          puVar2[1] = *(undefined8 *)(iVar1 + 8);
          puVar2[2] = *(undefined8 *)(iVar1 + 0x10);
          puVar2[3] = *(undefined8 *)(iVar1 + 0x18);
          *(undefined2 *)(puVar2 + 4) = *(undefined2 *)(iVar1 + 0x20);
          FUN_006038f0((int *)((int)puVar2 + 0x24),(int *)(iVar1 + 0x24));
        }
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + 0x34;
      } while (uVar3 < (uint)in_EAX[2]);
    }
    in_EAX[1] = in_EAX[2] * 0x34 + *in_EAX;
  }
  return in_EAX;
}

