// FUN_0092d0a2 at 0092d0a2

void FUN_0092d0a2(int param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  bool bVar7;
  
  iVar3 = param_1;
  if ((*(byte *)(param_1 + 0x5c) & 0x40) == 0) {
    FUN_00931434(param_1);
  }
  if ((*(char *)(iVar3 + 0x113) != '\0') && ((*(byte *)(iVar3 + 0x60) & 2) != 0)) {
    cVar2 = *(char *)(iVar3 + 0x114);
    if (cVar2 == '\0') {
      if ((*(byte *)(iVar3 + 0xd4) & 7) != 0) {
        bVar7 = param_3 == 0;
LAB_0092d1a7:
        if (bVar7) goto LAB_0092d1b7;
        uVar4 = 0xff;
LAB_0092d1ae:
        FUN_00930e0d(iVar3,param_3,uVar4);
LAB_0092d1b7:
        FUN_00931e49(iVar3);
        return;
      }
    }
    else if (cVar2 == '\x01') {
      if (((*(byte *)(iVar3 + 0xd4) & 7) != 0) || (*(uint *)(iVar3 + 0xb8) < 5)) {
        if (param_3 == 0) goto LAB_0092d1b7;
        uVar4 = 0xf;
        goto LAB_0092d1ae;
      }
    }
    else if (cVar2 == '\x02') {
      if (((byte)*(uint *)(iVar3 + 0xd4) & 7) != 4) {
        if (param_3 == 0) goto LAB_0092d1b7;
        bVar7 = (*(uint *)(iVar3 + 0xd4) & 4) == 0;
        goto LAB_0092d1a7;
      }
    }
    else if (cVar2 == '\x03') {
      if (((*(byte *)(iVar3 + 0xd4) & 3) != 0) || (*(uint *)(iVar3 + 0xb8) < 3)) {
        if (param_3 == 0) goto LAB_0092d1b7;
        uVar4 = 0x33;
        goto LAB_0092d1ae;
      }
    }
    else if (cVar2 == '\x04') {
      if (((byte)*(uint *)(iVar3 + 0xd4) & 3) != 2) {
        if (param_3 == 0) goto LAB_0092d1b7;
        bVar7 = (*(uint *)(iVar3 + 0xd4) & 2) == 0;
        goto LAB_0092d1a7;
      }
    }
    else if (cVar2 == '\x05') {
      if (((*(byte *)(iVar3 + 0xd4) & 1) != 0) || (*(uint *)(iVar3 + 0xb8) < 2)) {
        if (param_3 == 0) goto LAB_0092d1b7;
        uVar4 = 0x55;
        goto LAB_0092d1ae;
      }
    }
    else if ((cVar2 == '\x06') && ((*(byte *)(iVar3 + 0xd4) & 1) == 0)) goto LAB_0092d1b7;
  }
  if ((*(byte *)(iVar3 + 0x58) & 4) == 0) {
    FUN_0092cd9b(iVar3,&DAT_004365b0);
  }
  *(undefined4 *)(iVar3 + 0x70) = *(undefined4 *)(iVar3 + 0xdc);
  *(undefined4 *)(iVar3 + 0x74) = *(undefined4 *)(iVar3 + 0xcc);
  do {
    if (*(int *)(iVar3 + 0x68) == 0) {
      if (*(int *)(iVar3 + 0xfc) == 0) {
        do {
          FUN_00931684(iVar3,0);
          FUN_0092f076(iVar3,&param_1,4);
          uVar4 = FUN_00931658(iVar3,&param_1);
          *(undefined4 *)(iVar3 + 0xfc) = uVar4;
          FUN_0092f196(iVar3);
          FUN_00930d2d(iVar3,(int *)(iVar3 + 0x10c),4);
          if (*(int *)(iVar3 + 0x10c) != 0x54414449) {
            FUN_0092cd9b(iVar3,&DAT_004365b0);
          }
        } while (*(int *)(iVar3 + 0xfc) == 0);
      }
      *(uint *)(iVar3 + 0x68) = *(uint *)(iVar3 + 0xa0);
      *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar3 + 0x9c);
      if (*(uint *)(iVar3 + 0xfc) < *(uint *)(iVar3 + 0xa0)) {
        *(uint *)(iVar3 + 0x68) = *(uint *)(iVar3 + 0xfc);
      }
      FUN_00930d2d(iVar3,*(undefined4 *)(iVar3 + 0x9c),*(undefined4 *)(iVar3 + 0x68));
      *(int *)(iVar3 + 0xfc) = *(int *)(iVar3 + 0xfc) - *(int *)(iVar3 + 0x68);
    }
    iVar5 = FUN_0093086f((undefined4 *)(iVar3 + 100),1);
    if (iVar5 == 1) {
      if (((*(int *)(iVar3 + 0x74) != 0) || (*(int *)(iVar3 + 0x68) != 0)) ||
         (*(int *)(iVar3 + 0xfc) != 0)) {
        FUN_0092cd9b(iVar3,&DAT_004365b0);
      }
      *(uint *)(iVar3 + 0x58) = *(uint *)(iVar3 + 0x58) | 8;
      *(uint *)(iVar3 + 0x5c) = *(uint *)(iVar3 + 0x5c) | 0x20;
      break;
    }
    if (iVar5 != 0) {
      puVar6 = *(undefined1 **)(iVar3 + 0x7c);
      if (puVar6 == (undefined1 *)0x0) {
        puVar6 = &DAT_004365b0;
      }
      FUN_0092cd9b(iVar3,puVar6);
    }
  } while (*(int *)(iVar3 + 0x74) != 0);
  *(undefined1 *)(iVar3 + 0xfa) = *(undefined1 *)(iVar3 + 0x11a);
  *(undefined1 *)(iVar3 + 0xf9) = *(undefined1 *)(iVar3 + 0x117);
  *(byte *)(iVar3 + 0xfb) = *(byte *)(iVar3 + 0x119);
  *(undefined1 *)(iVar3 + 0xf8) = *(undefined1 *)(iVar3 + 0x116);
  piVar1 = (int *)(iVar3 + 0xf0);
  *piVar1 = *(int *)(iVar3 + 0xd0);
  *(uint *)(iVar3 + 0xf4) = (uint)*(byte *)(iVar3 + 0x119) * *(int *)(iVar3 + 0xd0) + 7 >> 3;
  FUN_009312bb(iVar3,piVar1,*(undefined1 **)(iVar3 + 0xdc) + 1,*(int *)(iVar3 + 0xd8) + 1,
               **(undefined1 **)(iVar3 + 0xdc));
  FUN_00930cae(iVar3,*(undefined4 *)(iVar3 + 0xd8),*(undefined4 *)(iVar3 + 0xdc),
               *(int *)(iVar3 + 200) + 1);
  if (*(int *)(iVar3 + 0x60) != 0) {
    FUN_0092ee7f(iVar3);
  }
  if ((*(char *)(iVar3 + 0x113) == '\0') || ((*(uint *)(iVar3 + 0x60) & 2) == 0)) {
    if (param_2 != 0) {
      FUN_00930e0d(iVar3,param_2,0xff);
    }
    if (param_3 == 0) goto LAB_0092d3f1;
    uVar4 = 0xff;
    iVar5 = param_3;
  }
  else {
    if (*(byte *)(iVar3 + 0x114) < 6) {
      FUN_00930fe5(piVar1,*(int *)(iVar3 + 0xdc) + 1,*(byte *)(iVar3 + 0x114),
                   *(uint *)(iVar3 + 0x60));
    }
    if (param_3 != 0) {
      FUN_00930e0d(iVar3,param_3,*(undefined4 *)(&DAT_00457738 + (uint)*(byte *)(iVar3 + 0x114) * 4)
                  );
    }
    if (param_2 == 0) goto LAB_0092d3f1;
    uVar4 = *(undefined4 *)(&DAT_0045771c + (uint)*(byte *)(iVar3 + 0x114) * 4);
    iVar5 = param_2;
  }
  FUN_00930e0d(iVar3,iVar5,uVar4);
LAB_0092d3f1:
  FUN_00931e49(iVar3);
  if (*(code **)(iVar3 + 0x16c) != (code *)0x0) {
    (**(code **)(iVar3 + 0x16c))(iVar3,*(undefined4 *)(iVar3 + 0xd4),*(undefined1 *)(iVar3 + 0x114))
    ;
  }
  return;
}

