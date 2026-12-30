// FUN_00452c06 at 00452c06

void __thiscall FUN_00452c06(void *this,int param_1)

{
  undefined2 uVar1;
  undefined3 uVar2;
  void *pvVar3;
  undefined1 uVar4;
  int iVar5;
  void *this_00;
  int extraout_ECX;
  int *piVar6;
  undefined1 auStack_8c [4];
  undefined4 local_88;
  void *local_84;
  undefined4 local_80;
  int local_7c;
  int local_78;
  undefined4 local_74;
  uint local_70 [4];
  int local_60 [4];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_8c;
  local_7c = param_1;
  local_88 = 0;
  if ((*(int *)(DAT_007a08e8 + 0x41c) == 6) && (*(int *)(DAT_007a08e8 + 0x428) == 0)) {
    local_84 = (void *)0x0;
    if (0 < *(int *)((int)DAT_007992a4 + 4)) {
      local_74 = 0;
      local_80 = CONCAT13(local_80._3_1_,0xff0000);
      local_80 = CONCAT22(local_80._2_2_,0xff00);
      local_80 = CONCAT31(local_80._1_3_,0xff);
      local_78 = 0;
      piVar6 = (int *)((int)this + 0x24);
      do {
        FUN_00453245((int)this);
        FUN_00452f56(this);
        FUN_0045312b((int)this);
        if (((*(char *)(DAT_007992a8 + 0x20) < '\x02') ||
            (iVar5 = FUN_004f6235(DAT_007992a4,0), iVar5 == 0)) ||
           (iVar5 = FUN_004f6235(this_00,0),
           *(int *)(local_78 + 0xc + extraout_ECX) != *(int *)(iVar5 + 4))) {
          FUN_00564960();
        }
        else {
          FUN_0040c3c2(local_70);
          FUN_0040c480(local_70);
          FUN_00570730(DAT_007992b8,local_50," - %s");
          FUN_0040c4c2(local_70);
          FUN_005649e0();
          if (local_70[0] != 0) {
            FUN_0056e3b0(local_70[0]);
          }
        }
        if (*(int *)(*(int *)(piVar6[-6] + 0x2c) + 0x2b0) != 0) {
          FUN_0040c436(local_60);
          FUN_00564a60(*piVar6);
          if (local_60[0] != 0) {
            FUN_0056e3b0(local_60[0]);
          }
        }
        FUN_004533a2((int)this,local_7c,(int)local_84,(int *)*piVar6,3);
        FUN_0047f22c(*piVar6 + 0x5c);
        if (*(char *)(DAT_007992a8 + 0x20) < '\x02') {
          uVar1 = CONCAT11(DAT_0077b072,DAT_0077b071);
          uVar4 = DAT_0077b070;
        }
        else {
          iVar5 = *(int *)(piVar6[-6] + 4) * 4;
          uVar1 = *(undefined2 *)(&DAT_0077b071 + iVar5);
          uVar4 = (&DAT_0077b070)[iVar5];
        }
        uVar2 = CONCAT21(uVar1,uVar4);
        if (*(int *)(piVar6[-6] + 0xc) != 0) {
          uVar2 = 0xff3232;
        }
        local_88 = CONCAT13((char)(int)((float)piVar6[-3] * 255.0),uVar2);
        FUN_0043346a(local_88);
        pvVar3 = local_84;
        FUN_004533a2((int)this,local_7c,(int)local_84,(int *)piVar6[1],8);
        local_80 = CONCAT13((char)(int)((float)piVar6[-3] * 255.0),(undefined3)local_80);
        FUN_004333be(local_80);
        FUN_004533a2((int)this,local_7c,(int)pvVar3,(int *)piVar6[2],0);
        local_88 = CONCAT13((char)(int)((float)piVar6[-1] * 0.5 * 255.0),
                            CONCAT21(CONCAT11(DAT_0077b072,DAT_0077b071),DAT_0077b070));
        FUN_004333be(local_88);
        FUN_004533a2((int)this,local_7c,(int)pvVar3,(int *)piVar6[3],0);
        local_84 = (void *)0x0;
        local_88 = CONCAT13((char)(int)((float)piVar6[-1] * 255.0),0xffffff);
        do {
          FUN_0044ae52(local_84,local_88);
          local_84 = (void *)((int)local_84 + 1);
        } while ((int)local_84 < 4);
        local_78 = local_78 + 0x80;
        local_84 = (void *)((int)pvVar3 + 1);
        piVar6 = piVar6 + 10;
      } while ((int)local_84 < *(int *)((int)DAT_007992a4 + 4));
    }
  }
  else {
    FUN_0056a540(this,param_1);
  }
  __security_check_cookie(local_c ^ (uint)auStack_8c);
  return;
}

