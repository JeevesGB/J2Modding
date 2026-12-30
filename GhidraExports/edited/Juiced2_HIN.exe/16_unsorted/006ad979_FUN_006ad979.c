// FUN_006ad979 at 006ad979

undefined4
FUN_006ad979(short *param_1,_union_1226 param_2,uint *param_3,uint param_4,uint *param_5,
            uint param_6,uint param_7)

{
  uint uVar1;
  ushort netshort;
  uint uVar2;
  u_short uVar3;
  servent *psVar4;
  size_t sVar5;
  hostent *phVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  undefined4 uVar10;
  uint local_10;
  undefined2 uStack_c;
  uint *local_8;
  
  uVar2 = param_7;
  local_10 = 0x33353536;
  uStack_c = 0x35;
  local_8 = &local_10;
  if ((param_1 == (short *)0x0) || (param_2.S_addr < 0x10)) {
LAB_006adad4:
    uVar10 = 0x2afb;
  }
  else {
    if (*param_1 != 2) {
      return 0x273f;
    }
    if (((param_3 == (uint *)0x0) || (param_4 == 0)) && ((param_5 == (uint *)0x0 || (param_6 == 0)))
       ) {
      return 0x2af9;
    }
    uVar1 = param_7 & 2;
    if ((uVar1 != 0) && ((param_7 & 4) != 0)) {
      return 0x2726;
    }
    if ((param_5 != (uint *)0x0) && (param_6 != 0)) {
      netshort = param_1[1];
      if (((param_7 & 8) != 0) ||
         ((psVar4 = getservbyport((uint)netshort,(char *)(-(uint)((param_7 & 0x10) != 0) & 0x6e0b38)
                                 ), psVar4 == (servent *)0x0 ||
          (puVar9 = (uint *)psVar4->s_name, (uint *)psVar4->s_name == (uint *)0x0)))) {
        uVar3 = ntohs(netshort);
        _sprintf((char *)&local_10,"%u",uVar3);
        puVar9 = local_8;
      }
      local_8 = puVar9;
      sVar5 = _strlen((char *)local_8);
      if (param_6 <= sVar5) goto LAB_006adad4;
      FUN_006bd180(param_5,local_8);
    }
    if ((param_3 != (uint *)0x0) && (param_4 != 0)) {
      param_2 = *(_union_1226 *)(param_1 + 2);
      if (uVar1 == 0) {
        phVar6 = gethostbyaddr((char *)&param_2.S_addr,4,2);
        if ((phVar6 == (hostent *)0x0) || (puVar9 = (uint *)phVar6->h_name, puVar9 == (uint *)0x0))
        {
          if ((uVar2 & 4) != 0) {
            iVar8 = WSAGetLastError();
            if (iVar8 == 0x2af9) {
              return 0x2af9;
            }
            if (iVar8 == 0x2afa) {
              return 0x2afa;
            }
            if (iVar8 != 0x2afb) {
              return 0x2af9;
            }
            goto LAB_006adad4;
          }
          goto LAB_006adaea;
        }
        if (((uVar2 & 1) != 0) && (puVar7 = FUN_006b9da0(puVar9,'.'), puVar7 != (uint *)0x0)) {
          *(undefined1 *)puVar7 = 0;
        }
      }
      else {
LAB_006adaea:
        puVar9 = (uint *)inet_ntoa((in_addr)param_2.S_un_b);
      }
      sVar5 = _strlen((char *)puVar9);
      if (param_4 <= sVar5) goto LAB_006adad4;
      FUN_006bd180(param_3,puVar9);
    }
    uVar10 = 0;
  }
  return uVar10;
}

