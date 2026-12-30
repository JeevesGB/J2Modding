// FUN_004232c6 at 004232c6

void __thiscall FUN_004232c6(void *this,int param_1)

{
  char *pcVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int *piVar5;
  void *this_00;
  int unaff_ESI;
  int iVar6;
  int unaff_EDI;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int *piStack_54;
  uint uStack_50;
  int iStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 local_3c [3];
  undefined4 uStack_2d;
  undefined1 auStack_28 [16];
  uint uStack_18;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&piStack_54;
  if (param_1 == 0) {
    FUN_00570730(this,(char *)((int)&uStack_2d + 1),"Attracts\\attract_replay%02d");
    puVar7 = &uStack_2d;
    do {
      pcVar1 = (char *)((int)puVar7 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    } while (*pcVar1 != '\0');
  }
  else {
    FUN_00570730(this,(char *)((int)&uStack_2d + 1),"Attracts\\%s");
    puVar7 = &uStack_2d;
    do {
      pcVar1 = (char *)((int)puVar7 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    } while (*pcVar1 != '\0');
  }
  *puVar7 = 0x7461642e;
  *(undefined1 *)(puVar7 + 1) = 0;
  (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(local_3c,(int)&uStack_2d + 1,0);
  if (piStack_48 != (int *)0x0) {
    iVar9 = 0;
    uVar8 = 0;
    uVar4 = (**(code **)(*piStack_48 + 0x3c))();
    FUN_0056f300(uVar4,uVar8,iVar9);
    piStack_44[3] = piStack_44[3] + 1;
    iVar9 = *piStack_48;
    piStack_54 = (int *)piStack_44[1];
    uVar8 = (**(code **)(*piStack_48 + 0x3c))();
    (**(code **)(iVar9 + 0x14))(piStack_54,uVar8);
    FUN_0056f360(piStack_44,(undefined4 *)&stack0xffffffa4,1);
    piStack_44[3] = piStack_44[3] + -1;
    piVar5 = (int *)FUN_0063f410(&stack0xffffffa0,*(undefined4 *)(unaff_ESI + 8),1);
    piVar5 = (int *)*piVar5;
    if (piVar5 != (int *)0x0) {
      FUN_0056f0c0();
    }
    piStack_54 = piVar5;
    if (unaff_EDI != 0) {
      FUN_0056f0d0();
    }
    *(int *)(unaff_ESI + 0xc) = *(int *)(unaff_ESI + 0xc) + 1;
    (**(code **)(*piVar5 + 0x20))(*(undefined4 *)(unaff_ESI + 4),*(undefined4 *)(unaff_ESI + 8));
    *(int *)(unaff_ESI + 0xc) = *(int *)(unaff_ESI + 0xc) + -1;
    (**(code **)(*piVar5 + 0x28))(0);
    FUN_0042a213();
    FUN_0063f710((int)this + 0x2c);
    FUN_0063f710((int)this + 0x30);
    FUN_0063f710((int)this + 0x34);
    FUN_0063f710((int)this + 0x44);
    FUN_0063f710((int)this + 0x38);
    FUN_0063f710((int)this + 0x3c);
    FUN_0063f710((int)this + 0x40);
    FUN_0063f710((int)this + 0xc);
    FUN_0063f710((int)this + 0x10);
    FUN_0063f710((int)this + 0x18);
    FUN_0063f710((int)this + 0x80);
    FUN_0063f710((int)this + 0xb8);
    FUN_0063f710((int)this + 0x94);
    FUN_0063f710((int)this + 0xb4);
    *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x48);
    *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x58);
    *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x68);
    local_3c[0] = 0;
    uStack_50 = 0;
    if (*(int *)((int)this + 0xb8) != 0) {
      do {
        piVar5 = FUN_00571db0();
        puVar7 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar5);
        if (puVar7 == (undefined4 *)0x0) {
          puStack_40 = (undefined4 *)0x0;
        }
        else {
          puStack_40 = FUN_0046a417(puVar7);
        }
        piVar5 = FUN_00571db0();
        puVar7 = (undefined4 *)FUN_0056e300(0x400,0x10,0,0,piVar5);
        if (puVar7 != (undefined4 *)0x0) {
          FUN_004f3744(this_00,puVar7);
        }
        FUN_0042a6cb(&puStack_40);
        FUN_0042a6cb((undefined4 *)&stack0xffffffa8);
        iVar9 = uStack_50 * 4;
        FUN_0046b8e6(*(undefined4 **)(*(int *)((int)this + 0x48) + iVar9),&iStack_4c);
        FUN_004f3b46(&iStack_4c,*(int **)(iVar9 + *(int *)((int)this + 0x58)));
        FUN_0042a6cb(local_3c);
        FUN_0063f710(*(int *)((int)this + 0x68) + iVar9);
        uStack_50 = uStack_50 + 1;
      } while (uStack_50 < *(uint *)((int)this + 0xb8));
    }
    iVar9 = 0;
    do {
      FUN_0041bae0((int)&stack0xffffffa0);
      iVar9 = iVar9 + 0x2dfc;
    } while (iVar9 < 0x89f40);
    iVar9 = 0;
    do {
      iVar6 = 0;
      do {
        iVar2 = iVar9 + iVar6 + 0xc + *(int *)((int)this + 0x1c);
        bVar3 = *(byte *)(iVar2 + 0x2f);
        iVar6 = iVar6 + 0x31;
        *(byte *)(iVar2 + 0x2f) = ((bVar3 >> 3 ^ bVar3) & 0xe ^ bVar3) & 0xfe | bVar3 >> 7;
      } while (iVar6 < 0x2df0);
      iVar9 = iVar9 + 0x2dfc;
    } while (iVar9 < 0x89f40);
    FUN_00428a3f();
    FUN_00428be8();
    FUN_00418b4b();
    if (iStack_4c != 0) {
      FUN_0056f0d0();
    }
    FUN_0040c392();
    FUN_0040c392();
    if (piStack_48 != (int *)0x0) {
      FUN_0056f0d0();
    }
  }
  __security_check_cookie(uStack_18 ^ (uint)&stack0xffffffa0);
  return;
}

