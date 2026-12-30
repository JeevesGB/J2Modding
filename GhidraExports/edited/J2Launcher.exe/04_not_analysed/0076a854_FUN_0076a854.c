// FUN_0076a854 at 0076a854

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __fastcall
FUN_0076a854(uint *param_1,byte *param_2,undefined4 param_3,int param_4,uint *param_5,int *param_6,
            uint *param_7)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  uint *puVar6;
  uint local_1c;
  int local_10;
  uint local_c;
  uint local_8;
  
  bVar5 = *param_2;
  local_c = 0;
  do {
    local_1c = 0xffffffff;
    param_2 = param_2 + 1;
    iVar2 = 0;
    local_10 = 0;
    local_8 = 0;
LAB_0076a87e:
    while( true ) {
      if ((bVar5 == 0) || ((param_4 == 0 && (*param_5 <= local_c)))) {
        iVar2 = 7;
      }
      if (iVar2 != 0) break;
      if (bVar5 == 0x25) {
        iVar2 = 1;
      }
      else {
        FUN_0076a249(param_3,param_4,&local_c,(int)(char)bVar5);
      }
      bVar5 = *param_2;
      param_2 = param_2 + 1;
LAB_0076ac58:
      if (iVar2 == 7) {
        uVar3 = (uint)(*param_5 - 1 < local_c);
        *param_7 = uVar3;
        if (uVar3 != 0) {
          local_c = *param_5 - 1;
        }
        FUN_0076a249(param_3,param_4,&local_c,0);
        *param_6 = local_c - 1;
        return;
      }
    }
    if (iVar2 == 1) {
      if (bVar5 == 0x20) {
        local_8 = local_8 | 4;
        goto LAB_0076ac23;
      }
      if (bVar5 == 0x23) {
        local_8 = local_8 | 8;
        goto LAB_0076ac23;
      }
      if (bVar5 == 0x2b) {
        local_8 = local_8 | 2;
        goto LAB_0076ac23;
      }
      if (bVar5 == 0x2d) {
        local_8 = local_8 | 1;
        goto LAB_0076ac23;
      }
      if (bVar5 == 0x30) {
        local_8 = local_8 | 0x10;
        goto LAB_0076ac23;
      }
      iVar2 = 2;
      goto LAB_0076a87e;
    }
    if (iVar2 == 2) {
      iVar4 = _isdigit((uint)bVar5);
      if (iVar4 == 0) {
        if (bVar5 == 0x2a) {
          bVar5 = *param_2;
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
        }
        iVar2 = 3;
        goto LAB_0076a87e;
      }
LAB_0076ac23:
      bVar5 = *param_2;
      param_2 = param_2 + 1;
      goto LAB_0076a87e;
    }
    if (iVar2 == 3) {
      if (bVar5 != 0x2e) {
LAB_0076ab8b:
        iVar2 = 5;
        goto LAB_0076a87e;
      }
      iVar2 = 4;
      goto LAB_0076ac23;
    }
    if (iVar2 == 4) {
      iVar4 = _isdigit((uint)bVar5);
      if (iVar4 == 0) {
        if (bVar5 == 0x2a) {
          local_1c = *param_1;
          bVar5 = *param_2;
          param_1 = param_1 + 1;
          param_2 = param_2 + 1;
        }
        goto LAB_0076ab8b;
      }
      if ((int)local_1c < 0) {
        local_1c = 0;
      }
      local_1c = (char)bVar5 + -0x30 + local_1c * 10;
      goto LAB_0076ac23;
    }
    if (iVar2 == 5) {
      if (bVar5 == 0x4c) {
        local_10 = 3;
LAB_0076ab43:
        bVar5 = *param_2;
        param_2 = param_2 + 1;
      }
      else {
        if (bVar5 == 0x68) {
          local_10 = 1;
          goto LAB_0076ab43;
        }
        if (bVar5 == 0x6c) {
          if (*param_2 == 0x6c) {
            local_10 = 4;
            param_2 = param_2 + 1;
          }
          else {
            local_10 = 2;
          }
          goto LAB_0076ab43;
        }
        if (bVar5 == 0x71) {
          local_10 = 4;
          goto LAB_0076ab43;
        }
      }
      iVar2 = 6;
      goto LAB_0076a87e;
    }
    if (iVar2 != 6) goto LAB_0076ac58;
    if ((char)bVar5 < 'h') {
      if (bVar5 != 0x67) {
        if ((char)bVar5 < 'd') {
          if (bVar5 == 99) {
            uVar3 = *param_1;
            param_1 = param_1 + 1;
          }
          else {
            if (bVar5 != 0x25) {
              if ((bVar5 != 0x45) && (bVar5 != 0x47)) {
                if (bVar5 == 0x58) {
                  local_8 = local_8 | 0x20;
                  goto LAB_0076a90d;
                }
                goto LAB_0076aaf0;
              }
              goto LAB_0076a9a0;
            }
            uVar3 = 0x25;
          }
          FUN_0076a249(param_3,param_4,&local_c,uVar3);
          goto LAB_0076aaf0;
        }
        if (bVar5 == 100) {
LAB_0076aa18:
          if (local_10 == 1) {
            uVar3 = (uint)(short)*param_1;
          }
          else {
            if ((local_10 != 2) && (local_10 == 4)) {
              uVar3 = *param_1;
              puVar6 = param_1 + 2;
              goto LAB_0076aad6;
            }
            uVar3 = *param_1;
          }
          puVar6 = param_1 + 1;
          goto LAB_0076aad6;
        }
        if (bVar5 != 0x65) {
          if (bVar5 == 0x66) {
            uVar1 = *(undefined8 *)param_1;
            param_1 = param_1 + 2;
            FUN_0076a5be(param_3,param_4,&local_c,param_5,uVar1,local_1c,local_8);
          }
          goto LAB_0076aaf0;
        }
      }
LAB_0076a9a0:
      param_1 = param_1 + 2;
    }
    else if ((char)bVar5 < 't') {
      if (bVar5 == 0x73) {
        param_1 = param_1 + 1;
        if ((int)local_1c < 0) {
          if (param_4 == 0) {
            local_1c = *param_5;
          }
          else {
            local_1c = 0x7fffffff;
          }
        }
        FUN_0076a2f0(param_3,param_4,&local_c,param_5,local_8,local_1c);
      }
      else {
        if (bVar5 == 0x69) goto LAB_0076aa18;
        if (bVar5 == 0x6e) {
          puVar6 = (uint *)*param_1;
          param_1 = param_1 + 1;
          if (local_10 == 1) {
            *(short *)puVar6 = (short)local_c;
          }
          else if ((local_10 == 2) || (local_10 != 4)) {
            *puVar6 = local_c;
          }
          else {
            *puVar6 = local_c;
            puVar6[1] = 0;
          }
        }
        else {
          if (bVar5 == 0x6f) goto LAB_0076a90d;
          if (bVar5 == 0x70) {
            puVar6 = param_1 + 1;
            uVar3 = *param_1;
            goto LAB_0076aad6;
          }
        }
      }
    }
    else if (bVar5 == 0x75) {
LAB_0076a90d:
      local_8 = local_8 | 0x40;
      if (local_10 == 1) {
        uVar3 = (uint)(ushort)*param_1;
        puVar6 = param_1 + 1;
      }
      else if ((local_10 == 2) || (local_10 != 4)) {
        uVar3 = *param_1;
        puVar6 = param_1 + 1;
      }
      else {
        uVar3 = *param_1;
        puVar6 = param_1 + 2;
      }
LAB_0076aad6:
      FUN_0076a3a7(param_3,param_4,&local_c,param_5,uVar3);
      param_1 = puVar6;
    }
    else if (bVar5 == 0x77) {
      param_2 = param_2 + 1;
    }
    else if (bVar5 == 0x78) goto LAB_0076a90d;
LAB_0076aaf0:
    bVar5 = *param_2;
  } while( true );
}

