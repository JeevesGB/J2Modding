// FUN_005dd3e0 at 005dd3e0

void FUN_005dd3e0(undefined4 *param_1)

{
  uint *puVar1;
  int *in_EAX;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *unaff_ESI;
  
  puVar1 = (uint *)(in_EAX + 3);
  (**(code **)(*(int *)*param_1 + 0x14))(puVar1,4);
  (**(code **)(*(int *)*param_1 + 0x14))(&stack0xfffffff4,4);
  if (unaff_ESI != (undefined4 *)0x0) {
    if (in_EAX[1] != 0) {
      FUN_0056e3b0(in_EAX[1]);
    }
    *in_EAX = (int)unaff_ESI;
    if (unaff_ESI == (undefined4 *)0x0) {
      in_EAX[1] = 0;
    }
    else {
      piVar2 = FUN_00571db0();
      iVar3 = FUN_0056e300(unaff_ESI,0x10,0,0,piVar2);
      in_EAX[1] = iVar3;
    }
    (**(code **)(*(int *)*param_1 + 0x14))(in_EAX[1],unaff_ESI);
    iVar3 = in_EAX[1];
    uVar6 = 0;
    if (*puVar1 != 0) {
      do {
        uVar4 = FUN_005d5260(param_1);
        *(uint *)(iVar3 + 0x30) = uVar4;
        if ((*(byte *)(iVar3 + 0x20) & 1) == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(iVar3 + 0x24);
        }
        uVar6 = uVar6 + 1;
        iVar3 = iVar3 + 0x34 + iVar5 + *(int *)(iVar3 + 0x28) * 8;
        param_1 = unaff_ESI;
      } while (uVar6 < *puVar1);
    }
  }
  return;
}

