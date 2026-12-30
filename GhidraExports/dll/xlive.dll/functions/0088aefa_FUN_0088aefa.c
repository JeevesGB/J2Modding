// FUN_0088aefa at 0088aefa

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0088aefa(int param_1,int *param_2,undefined4 *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 local_3c;
  undefined1 local_38 [44];
  undefined2 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x2ee8) <= *param_2) {
    param_2[3] = (int)&DAT_00402c3c;
    goto LAB_0088b0d8;
  }
  piVar2 = (int *)FUN_0088a4c0(*param_2);
  if (piVar2 == (int *)0x0) goto LAB_0088b0d8;
  if (param_2[1] == 0) {
    if ((*(LPCSTR)((int)piVar2 + 0x29) != '\0') || (*piVar2 != 0 || piVar2[1] != 0)) {
      MultiByteToWideChar(0,0,(LPCSTR)((int)piVar2 + 0x29),-1,(LPWSTR)&DAT_00a79880,0x10);
      _DAT_00a7989e = 0;
      param_2[3] = (int)&DAT_00a79880;
      goto LAB_0088b0d8;
    }
    uVar5 = 0xc4;
  }
  else {
    if (((char)piVar2[10] == '\x01') && ((piVar2[7] & 0x1000U) != 0)) {
      local_3c = 0x17;
      iVar3 = FUN_00554117(piVar2[8],local_38,&local_3c);
      if (iVar3 == 0x3e5) goto LAB_0088afeb;
      local_c = 0;
      piVar6 = piVar2 + 0xe;
      puVar4 = local_38;
      uVar5 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),199);
      FUN_005433dd(&DAT_00a79680,0x100,uVar5,puVar4,piVar6);
      param_2[3] = (int)&DAT_00a79680;
    }
    else {
LAB_0088afeb:
      iVar3 = FUN_0088aec8(piVar2);
      param_2[3] = iVar3;
    }
    if (*(short *)param_2[3] != 0) goto LAB_0088b0d8;
    cVar1 = (char)piVar2[10];
    if (cVar1 == '\x03') {
      if (piVar2[8] == -0x20000) {
        uVar5 = 0x77;
      }
      else {
        local_3c = 0x17;
        FUN_00554117(piVar2[8],&DAT_00a79648,&local_3c);
        _DAT_00a79674 = 0;
        if (DAT_00a79648 != 0) {
          param_2[3] = (int)&DAT_00a79648;
          goto LAB_0088b0d8;
        }
        uVar5 = 0x4f;
      }
    }
    else if (cVar1 == '\x02') {
      uVar5 = 0x48;
    }
    else if (cVar1 == '\n') {
      uVar5 = 0xe1;
    }
    else if (cVar1 == '\f') {
      uVar5 = 0x9d;
    }
    else if (cVar1 == '\v') {
      uVar5 = 0xdd;
    }
    else if (cVar1 == '\b') {
      if ((piVar2[7] & 0x800U) == 0) {
        if ((piVar2[7] & 4U) == 0) goto LAB_0088b0d8;
        uVar5 = 0xe3;
      }
      else {
        uVar5 = 0xa3;
      }
    }
    else if (cVar1 == '\x04') {
      uVar5 = 0xad;
    }
    else if (cVar1 == '\a') {
      uVar5 = 0xc3;
    }
    else if (((cVar1 == '\x01') || (cVar1 == '\x05')) || (cVar1 == '\x06')) {
      uVar5 = 0x52;
    }
    else {
      uVar5 = 0xda;
    }
  }
  iVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),uVar5);
  param_2[3] = iVar3;
LAB_0088b0d8:
  *param_3 = 1;
  FUN_0045228a();
  return;
}

