// FUN_008f5794 at 008f5794

int __thiscall FUN_008f5794(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = FUN_008f62a3(param_2);
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar1 = *param_2 * 0x40 + 0x9e8 + param_1;
  *(undefined1 *)(iVar1 + 0x30) = *(undefined1 *)(param_2[2] + 2);
  *(undefined1 *)(iVar1 + 0x31) = *(undefined1 *)(param_2[2] + 3);
  *(undefined1 *)(iVar1 + 0x32) = *(undefined1 *)(param_2[2] + 4);
  *(undefined1 *)(iVar1 + 0x33) = *(undefined1 *)(param_2[2] + 5);
  *(undefined1 *)(iVar1 + 0x34) = *(undefined1 *)(param_2[2] + 0x40);
  *(undefined1 *)(iVar1 + 0x35) = *(undefined1 *)(param_2[2] + 0x41);
  *(undefined1 *)(iVar1 + 0x36) = *(undefined1 *)(param_2[2] + 0x42);
  *(undefined1 *)(iVar1 + 0x37) = *(undefined1 *)(param_2[2] + 0x43);
  *(undefined1 *)(iVar1 + 0x38) = *(undefined1 *)(param_2[2] + 0x44);
  *(undefined1 *)(iVar1 + 0x39) = *(undefined1 *)(param_2[2] + 0x45);
  *(undefined1 *)(iVar1 + 0x3a) = *(undefined1 *)(param_2[2] + 0x46);
  *(undefined1 *)(iVar1 + 0x3b) = *(undefined1 *)(param_2[2] + 0x47);
  *(undefined1 *)(iVar1 + 0x3c) = *(undefined1 *)(param_2[2] + 0x48);
  *(undefined1 *)(iVar1 + 0x3d) = *(undefined1 *)(param_2[2] + 0x49);
  *(undefined1 *)(iVar1 + 0x3e) = *(undefined1 *)(param_2[2] + 0x4a);
  iVar4 = iVar1 + 0x18;
  *(int *)(iVar1 + 0x1c) = iVar4;
  *(int *)iVar4 = iVar4;
  iVar4 = iVar1 + 0x20;
  *(int *)(iVar1 + 0x24) = iVar4;
  *(int *)iVar4 = iVar4;
  iVar4 = FUN_008f0d48(*param_2,((uint)*(byte *)(iVar1 + 0x31) + (uint)*(byte *)(iVar1 + 0x30)) * 4,
                       0x4c54454e);
  *(int *)(iVar1 + 0x28) = iVar4;
  if (iVar4 == 0) goto LAB_008f587e;
  FUN_004f77d6(iVar1 + 0x2c,4);
  if (param_2[1] != 0) {
    iVar4 = param_1 + 0xb2c;
    *(int *)(param_1 + 0xb30) = iVar4;
    *(int *)iVar4 = iVar4;
    iVar4 = param_1 + 0xb34;
    *(int *)(param_1 + 0xb38) = iVar4;
    *(int *)iVar4 = iVar4;
    *(undefined2 *)(param_1 + 0xb28) = 0x401;
    FUN_008f0d10(0x4000000);
    *(undefined4 *)(param_1 + 0xb3c) = 1;
  }
  cVar2 = '\0';
  cVar3 = '\0';
  if ((*(byte *)(param_2[2] + 1) & 2) != 0) {
    cVar2 = *(char *)(iVar1 + 0x30);
  }
  if ((*(byte *)(param_2[2] + 1) & 4) != 0) {
    cVar3 = *(char *)(iVar1 + 0x31);
  }
  if (cVar2 == '\0') {
LAB_008f5937:
    if (cVar3 == '\0') {
      return 0;
    }
    FUN_008f0cd4(param_1);
    iVar4 = FUN_008f3922(*param_2,1,cVar3);
    if (iVar4 != 0) {
      FUN_008f15a5();
      return 0;
    }
  }
  else {
    FUN_008f0cd4(param_1);
    iVar4 = FUN_008f3922(*param_2,0,cVar2);
    if (iVar4 != 0) {
      FUN_008f15a5();
      goto LAB_008f5937;
    }
  }
  FUN_008f15a5();
LAB_008f587e:
  FUN_008f5556(*param_2,param_2[1],1);
  return -0x7ff8d8b9;
}

